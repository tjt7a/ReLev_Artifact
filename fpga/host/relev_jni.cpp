#include <jni.h>

#include <algorithm>
#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <mutex>
#include <stdexcept>
#include <string>
#include <sys/stat.h>
#include <unordered_set>
#include <vector>

#include "experimental/xrt_bo.h"
#include "experimental/xrt_device.h"
#include "experimental/xrt_kernel.h"

#include "util.h"
#include "../krnl_automata.hpp"

static_assert(sizeof(Match) == 8, "Java decoder requires 8-byte Match records");
static_assert(offsetof(Match, pos) == 0, "Unexpected Match.pos offset");
static_assert(offsetof(Match, ridPlusOne) == 4, "Unexpected Match.ridPlusOne offset");
static_assert(offsetof(Match, ragg_id) == 6, "Unexpected Match.ragg_id offset");
static_assert(offsetof(Match, valid) == 7, "Unexpected Match.valid offset");

namespace {

class UtfChars {
public:
    UtfChars(JNIEnv *env, jstring value)
        : env_(env), value_(value), chars_(env->GetStringUTFChars(value, nullptr)) {
        if (chars_ == nullptr) {
            throw std::runtime_error("Unable to read Java string");
        }
    }

    ~UtfChars() {
        env_->ReleaseStringUTFChars(value_, chars_);
    }

    const char *get() const {
        return chars_;
    }

private:
    JNIEnv *env_;
    jstring value_;
    const char *chars_;
};

void throwIOException(JNIEnv *env, const std::string &message) {
    jclass exceptionClass = env->FindClass("java/io/IOException");
    if (exceptionClass != nullptr) {
        env->ThrowNew(exceptionClass, message.c_str());
    }
}

/*
 * Rebase positions onto the sequence and drop records that are not genome
 * candidates.
 *
 * A kernel that resets its state on every invocation consumes the pattern
 * block as configuration and reports each match at its 1-based end position
 * in the sequence, so its base is 0. Images built before the kernel reset its
 * state behave that way only on the first invocation after the device is
 * programmed. On later invocations their position counter keeps running (it is
 * device-global and survives load_xclbin), so positions carry an arbitrary
 * base: the total input submitted to the device before the call (mod 2^32).
 * That base cannot be assumed, but it can be measured. The first
 * 32 * NUM_AUTOMATA input bytes are the pattern block, and the kernel scans it
 * like any other input, so every guide matches its own text there. Guide g's
 * exact self-match ends at 1-based input byte g * 32 + 23, and a sequence
 * position j is input byte patternBytes + j, so with base B the kernel reports
 *
 *     self-match of guide g:  B - patternBytes + g * 32 + 23
 *     sequence position j:    B + j
 *
 * B is therefore the value for which all NUM_AUTOMATA self-match records are
 * present. With a nonzero edit distance, shorter self-alignments also match at
 * the positions just before the exact one, so several consecutive values
 * satisfy that test; the exact match is the last, so the largest one is B.
 * When the self-matches are absent the pattern block was not scanned, which is
 * the base-0 case; every position must then already lie inside the sequence
 * window, and anything else is an error.
 *
 * Records at or before B are pattern-block matches; records past inputLength
 * are matches in the alignment padding. Neither has a genomic coordinate, so
 * both are dropped. Anything else out of range means the model above is wrong
 * for this image, and is an error rather than something to guess around.
 * Survivors are compacted in place, followed by a terminator; the new byte
 * count is returned. All arithmetic is modulo 2^32, as the counter is.
 */
std::size_t rebasePositions(
        void *records, std::size_t bytesWritten, std::size_t paddedBytes,
        std::size_t patternBytes, std::size_t inputLength) {
    Match *matches = static_cast<Match *>(records);
    std::size_t matchCount = 0;
    while ((matchCount + 1) * sizeof(Match) <= bytesWritten && matches[matchCount].valid != 0) {
        matchCount++;
    }
    if (matchCount == 0) {
        // Only a kernel that does not scan the pattern block can return nothing.
        matches[0] = Match{};
        return sizeof(Match);
    }

    // The first record is emitted while the pattern block is being scanned, so
    // every pattern-block record lies within patternBytes of it.
    const std::uint32_t first = matches[0].pos;
    const std::uint32_t reach = static_cast<std::uint32_t>(patternBytes);
    std::unordered_set<std::uint64_t> nearby;
    for (std::size_t index = 0; index < matchCount; index++) {
        std::uint32_t delta = matches[index].pos - first + reach;
        if (delta > 2 * reach) {
            continue;
        }
        for (int lane = 0; lane < RAGG_SIZE; lane++) {
            if (matches[index].ridPlusOne & (1u << lane)) {
                std::uint64_t guide = matches[index].ragg_id * RAGG_SIZE + lane;
                nearby.insert((static_cast<std::uint64_t>(matches[index].pos) << 16) | guide);
            }
        }
    }

    bool found = false;
    std::uint32_t base = 0;
    for (std::uint32_t distance = reach; distance-- > 0 && !found;) {
        std::uint32_t candidate = first + distance;
        bool allPresent = true;
        for (std::uint32_t guide = 0; guide < NUM_AUTOMATA && allPresent; guide++) {
            std::uint32_t expected = candidate - reach + guide * 32 + 23;
            allPresent = nearby.count((static_cast<std::uint64_t>(expected) << 16) | guide) != 0;
        }
        if (allPresent) {
            base = candidate;
            found = true;
        }
    }
    const std::uint32_t sequenceWindow = static_cast<std::uint32_t>(paddedBytes - patternBytes);
    if (!found) {
        // No self-matches: the pattern block was consumed as configuration, so
        // positions are already relative to the sequence.
        for (std::size_t index = 0; index < matchCount; index++) {
            if (matches[index].pos == 0 || matches[index].pos > sequenceWindow) {
                throw std::runtime_error(
                        "Cannot determine the FPGA position base: the pattern-block "
                        "self-matches are not all present, and position "
                        + std::to_string(matches[index].pos)
                        + " is outside this invocation's input");
            }
        }
    }
    std::size_t kept = 0;
    for (std::size_t index = 0; index < matchCount; index++) {
        std::uint32_t rebased = matches[index].pos - base;
        if (rebased == 0 || rebased > 0u - reach) {
            continue; // pattern-block match
        }
        if (rebased > sequenceWindow) {
            throw std::runtime_error(
                    "FPGA position " + std::to_string(matches[index].pos)
                    + " is outside this invocation's input (base " + std::to_string(base) + ")");
        }
        if (rebased > inputLength) {
            continue; // match in the alignment padding
        }
        matches[kept] = matches[index];
        matches[kept].pos = rebased;
        kept++;
    }

    matches[kept] = Match{};
    return (kept + 1) * sizeof(Match);
}

std::size_t resultBytes(const MatchPack *output, std::size_t outputBytes) {
    std::size_t packCount = outputBytes / sizeof(MatchPack);
    for (std::size_t packIndex = 0; packIndex < packCount; packIndex++) {
        for (int matchIndex = 0; matchIndex < OUTPUT_PACKETSIZE; matchIndex++) {
            if (output[packIndex].matches[matchIndex].valid == 0) {
                return (packIndex * OUTPUT_PACKETSIZE + matchIndex + 1) * sizeof(Match);
            }
        }
    }
    throw std::runtime_error("FPGA output buffer does not contain a termination record");
}

/*
 * Identity of a file's contents as far as caching is concerned: if the path,
 * size or modification time changes, whatever was derived from it is redone.
 */
struct FileStamp {
    std::string path;
    long long size = -1;
    long long mtimeSeconds = 0;
    long mtimeNanoseconds = 0;

    bool operator==(const FileStamp &other) const {
        return path == other.path && size == other.size
                && mtimeSeconds == other.mtimeSeconds && mtimeNanoseconds == other.mtimeNanoseconds;
    }
};

FileStamp stampOf(const char *path) {
    struct stat info;
    if (stat(path, &info) != 0) {
        throw std::runtime_error(std::string("Cannot read ") + path + ": " + std::strerror(errno));
    }
    FileStamp stamp;
    stamp.path = path;
    stamp.size = static_cast<long long>(info.st_size);
    stamp.mtimeSeconds = static_cast<long long>(info.st_mtim.tv_sec);
    stamp.mtimeNanoseconds = info.st_mtim.tv_nsec;
    return stamp;
}

/*
 * State kept between calls. AutoFFinder calls run() once per chromosome and
 * strand, always with the same image and guide file, so the device is opened,
 * the image loaded and the guide file parsed once and reused. Each is redone
 * only if its file changes. Everything here is guarded by sessionMutex, which
 * also serializes use of the one kernel instance.
 */
struct Session {
    FileStamp xclbin;
    std::unique_ptr<xrt::device> device;
    std::unique_ptr<xrt::kernel> kernel;

    FileStamp patternsFile;
    std::vector<std::vector<uint8_t>> patterns;
};

std::mutex sessionMutex;
Session session;

void openImage(const char *xclbinPath) {
    FileStamp stamp = stampOf(xclbinPath);
    if (session.kernel && session.xclbin == stamp) {
        return;
    }
    // Drop the old kernel before its device, and leave nothing half-built
    // behind if loading fails.
    session.kernel.reset();
    session.device.reset();
    session.xclbin = FileStamp();

    std::unique_ptr<xrt::device> device(new xrt::device(0));
    auto uuid = device->load_xclbin(xclbinPath);
    std::unique_ptr<xrt::kernel> kernel(new xrt::kernel(*device, uuid, "krnl_automata"));
    session.device = std::move(device);
    session.kernel = std::move(kernel);
    session.xclbin = stamp;
}

void loadPatterns(const char *patternsPath) {
    FileStamp stamp = stampOf(patternsPath);
    if (!session.patterns.empty() && session.patternsFile == stamp) {
        return;
    }
    session.patterns.clear();
    session.patternsFile = FileStamp();

    std::vector<std::vector<uint8_t>> patterns = read_patterns(patternsPath);
    if (patterns.size() < NUM_AUTOMATA) {
        throw std::invalid_argument("Pattern file contains fewer patterns than the FPGA image requires");
    }
    session.patterns = std::move(patterns);
    session.patternsFile = stamp;
}

/* Read a whole file into memory the caller provides. */
void readFile(const char *path, char *destination, std::size_t bytes) {
    std::FILE *file = std::fopen(path, "rb");
    if (file == nullptr) {
        throw std::runtime_error(std::string("Cannot open ") + path + ": " + std::strerror(errno));
    }
    std::size_t got = std::fread(destination, 1, bytes, file);
    bool atEnd = std::fgetc(file) == EOF;
    std::fclose(file);
    if (got != bytes || !atEnd) {
        throw std::runtime_error(std::string("Size of ") + path + " changed while it was being read");
    }
}

} // namespace

extern "C" JNIEXPORT jint JNICALL
Java_PostAutoFFinder_FpgaNative_run(
        JNIEnv *env,
        jclass,
        jstring xclbinPath,
        jstring chromosomePath,
        jstring patternsPath,
        jint editDistance,
        jobject javaOutput) {
    try {
        if (javaOutput == nullptr) {
            throw std::invalid_argument("Output ByteBuffer is null");
        }
        void *javaOutputAddress = env->GetDirectBufferAddress(javaOutput);
        jlong javaOutputCapacity = env->GetDirectBufferCapacity(javaOutput);
        if (javaOutputAddress == nullptr || javaOutputCapacity <= 0) {
            throw std::invalid_argument("Output must be a non-empty direct ByteBuffer");
        }

        UtfChars xclbin(env, xclbinPath);
        UtfChars chromosome(env, chromosomePath);
        UtfChars patternsFile(env, patternsPath);

        const bool timing = std::getenv("RELEV_JNI_TIMING") != nullptr;
        auto clock = std::chrono::steady_clock::now();
        auto lap = [&](const char *what) {
            if (timing) {
                auto now = std::chrono::steady_clock::now();
                std::fprintf(stderr, "relev_jni: %-22s %8.1f ms\n", what,
                        std::chrono::duration<double, std::milli>(now - clock).count());
                clock = now;
            }
        };

        std::lock_guard<std::mutex> lock(sessionMutex);
        openImage(xclbin.get());
        loadPatterns(patternsFile.get());
        lap("image and guides");

        const std::size_t inputBytes = static_cast<std::size_t>(stampOf(chromosome.get()).size);
        const std::size_t patternBytes = static_cast<std::size_t>(INPUT_PACKETSIZE) * NUM_AUTOMATA;
        const std::size_t unpaddedBytes = inputBytes + patternBytes;
        const std::size_t paddedBytes = ((unpaddedBytes / IO_READ_BURST) + 1) * IO_READ_BURST;
        if (paddedBytes > static_cast<std::size_t>(javaOutputCapacity)) {
            throw std::invalid_argument("Direct ByteBuffer is smaller than the FPGA output buffer");
        }
        if (paddedBytes > static_cast<std::size_t>(INT32_MAX)) {
            throw std::invalid_argument("Chromosome is too large for one FPGA invocation");
        }

        xrt::device &device = *session.device;
        xrt::kernel &kernel = *session.kernel;
        xrt::bo inputBo(device, paddedBytes, kernel.group_id(0));
        xrt::bo outputBo(device, paddedBytes, kernel.group_id(1));

        // Build the input in place in the buffer object's host memory:
        // pattern block, then the chromosome, then zero padding.
        char *mappedInput = inputBo.map<char *>();
        std::memset(mappedInput, 0, patternBytes);
        const char distanceByte = edit_distance_byte(editDistance);
        for (int patternIndex = 0; patternIndex < NUM_AUTOMATA; patternIndex++) {
            for (int symbolIndex = 0; symbolIndex < 23; symbolIndex++) {
                mappedInput[patternIndex * INPUT_PACKETSIZE + symbolIndex] =
                        session.patterns[patternIndex][symbolIndex];
            }
            mappedInput[patternIndex * INPUT_PACKETSIZE + 31] = distanceByte;
        }
        readFile(chromosome.get(), mappedInput + patternBytes, inputBytes);
        std::memset(mappedInput + unpaddedBytes, 0, paddedBytes - unpaddedBytes);
        lap("read chromosome");
        inputBo.sync(XCL_BO_SYNC_BO_TO_DEVICE);
        lap("input to device");

        /*
         * Zero the output buffer, as the reference host does. The kernel writes
         * only as many records as it finds, so without this an invocation that
         * produces fewer records than its predecessor leaves that predecessor's
         * trailing records in place, ahead of the old terminator. Those stale
         * records then decode as candidates carrying the previous invocation's
         * position base.
         */
        MatchPack *mappedOutput = outputBo.map<MatchPack *>();
        std::memset(mappedOutput, 0, paddedBytes);
        outputBo.sync(XCL_BO_SYNC_BO_TO_DEVICE);
        lap("zero output");

        auto run = kernel(inputBo, outputBo, static_cast<int>(paddedBytes));
        run.wait();
        lap("kernel");
        outputBo.sync(XCL_BO_SYNC_BO_FROM_DEVICE);
        lap("output from device");

        std::size_t bytesWritten = resultBytes(mappedOutput, paddedBytes);
        std::memcpy(javaOutputAddress, mappedOutput, bytesWritten);
        bytesWritten = rebasePositions(
                javaOutputAddress, bytesWritten, paddedBytes, patternBytes, inputBytes);
        lap("copy and rebase");
        return static_cast<jint>(bytesWritten);
    } catch (const std::exception &exception) {
        throwIOException(env, exception.what());
        return 0;
    }
}