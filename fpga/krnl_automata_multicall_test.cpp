/*************************************************************************
MIT License

Copyright (c) 2025 Tommy Tracy II, University of Virginia

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
**************************************************************************/


/*
 * Multi-call testbench for krnl_automata.
 *
 * The JNI adapter invokes the kernel once per chromosome strand on a device
 * that stays programmed, so the kernel must behave on every call the way it
 * does on the first. This test calls it five times in one run with different
 * guide sets and edit distances and checks the records of each call, which a
 * single-call test cannot do. It is self-contained: guides and genome are
 * generated from a fixed seed, so no input files are needed.
 *
 * Every guide has one exact site and one two-mismatch site planted in the
 * genome. Checked per call:
 *   - every position lies inside the sequence (the position counter restarts);
 *   - edit distance 0 reports exactly the exact sites of the current guides
 *     (guides and edit distance are re-read);
 *   - edit distance >= 2 reports every exact and every two-mismatch site;
 *   - repeating a call reproduces its records exactly.
 *
 * Run with `make csim` (C simulation) or `make cosim` (also synthesizes and
 * simulates the generated RTL, which is what catches HLS miscompiles).
 */

#include "krnl_automata.hpp"
#include <cstdio>
#include <cstring>
#include <set>
#include <string>
#include <utility>
#include <vector>

extern "C" void krnl_automata(InputPack *in, MatchPack *out, int num_input);

// Matches the m_axi depth in the kernel's interface pragmas (in 64-byte packs)
#define DEPTH 1024

typedef std::set<std::pair<unsigned, int>> Sites; // (1-based end position, guide)

static unsigned lcg_state = 12345;
static char random_base()
{
    lcg_state = lcg_state * 1103515245u + 12345u;
    return "ACGT"[(lcg_state >> 16) & 3];
}
static std::string random_sequence(int length)
{
    std::string s;
    for (int i = 0; i < length; i++)
        s += random_base();
    return s;
}

static InputPack in[DEPTH];
static MatchPack out[DEPTH];
static int failures = 0;

static void check(bool ok, const char *label, const char *what)
{
    if (!ok)
    {
        printf("  FAIL [%s] %s\n", label, what);
        failures++;
    }
}

// Plant an exact and a two-mismatch site for every guide; record where they end
static void plant(const std::vector<std::string> &guides, std::string &genome, Sites &exact, Sites &mismatch)
{
    for (int g = 0; g < NUM_AUTOMATA; g++)
    {
        genome += random_sequence(40) + guides[g] + "AGG";
        exact.insert({(unsigned)genome.size(), g});

        std::string edited = guides[g];
        edited[7] = (edited[7] == 'A') ? 'C' : 'A';
        edited[13] = (edited[13] == 'G') ? 'T' : 'G';
        genome += random_sequence(40) + edited + "CGG";
        mismatch.insert({(unsigned)genome.size(), g});
    }
}

// One kernel invocation, laid out as the hosts do: pattern block, then sequence
static Sites run(const char *label, const std::vector<std::string> &guides, int edit_distance, const std::string &genome)
{
    static char buffer[DEPTH * IO_READ_BURST];
    const int pattern_bytes = INPUT_PACKETSIZE * NUM_AUTOMATA;
    const int padded = ((int)(genome.size() + pattern_bytes) / IO_READ_BURST) * IO_READ_BURST + IO_READ_BURST;

    memset(buffer, 0, sizeof(buffer));
    for (int g = 0; g < NUM_AUTOMATA; g++)
    {
        memcpy(buffer + g * INPUT_PACKETSIZE, guides[g].data(), 20);
        memcpy(buffer + g * INPUT_PACKETSIZE + 20, "TGG", 3);
        buffer[g * INPUT_PACKETSIZE + 31] = (unsigned char)((1u << (edit_distance + 1)) - 1);
    }
    memcpy(buffer + pattern_bytes, genome.data(), genome.size());
    memcpy(in, buffer, sizeof(buffer));
    memset(out, 0, sizeof(out));

    krnl_automata(in, out, padded);

    Sites found;
    int records = 0;
    bool terminated = false, in_range = true;
    for (int i = 0; i < DEPTH * OUTPUT_PACKETSIZE; i++)
    {
        Match m = out[i / OUTPUT_PACKETSIZE].matches[i % OUTPUT_PACKETSIZE];
        if (!m.valid)
        {
            terminated = true;
            break;
        }
        records++;
        if (m.pos == 0 || m.pos > (unsigned)(padded - pattern_bytes) || m.ragg_id >= NUM_RAGGS)
            in_range = false;
        for (int lane = 0; lane < RAGG_SIZE; lane++)
            if (m.ridPlusOne & (1u << lane))
                found.insert({m.pos, m.ragg_id * RAGG_SIZE + lane});
    }

    printf("CALL %-26s records=%5d sites=%5d\n", label, records, (int)found.size());
    check(terminated, label, "no terminating record");
    check(in_range, label, "a position or group is outside this call's input");
    fflush(stdout);
    return found;
}

static bool contains(const Sites &found, const Sites &expected)
{
    for (const auto &site : expected)
        if (!found.count(site))
            return false;
    return true;
}

int main()
{
    if ((size_t)INPUT_PACKETSIZE * NUM_AUTOMATA + 2 * NUM_AUTOMATA * 126 + 200 > sizeof(in))
    {
        printf("Test input does not fit the kernel's m_axi depth; raise DEPTH\n");
        return 1;
    }

    std::vector<std::string> set_a, set_b;
    for (int g = 0; g < NUM_AUTOMATA; g++)
        set_a.push_back(random_sequence(20));
    for (int g = 0; g < NUM_AUTOMATA; g++)
        set_b.push_back(random_sequence(20));

    std::string genome;
    Sites exact_a, mismatch_a, exact_b, mismatch_b;
    plant(set_a, genome, exact_a, mismatch_a);
    plant(set_b, genome, exact_b, mismatch_b);
    genome += random_sequence(60);
    printf("%d automata, genome of %d bases\n", NUM_AUTOMATA, (int)genome.size());

    Sites first = run("1: guides A, distance 3", set_a, 3, genome);
    check(contains(first, exact_a), "1", "an exact site of guide set A is missing");
    check(contains(first, mismatch_a), "1", "a two-mismatch site of guide set A is missing");

    Sites repeat = run("2: guides A, distance 3", set_a, 3, genome);
    check(repeat == first, "2", "repeating call 1 gave different records");

    Sites other = run("3: guides B, distance 6", set_b, 6, genome);
    check(contains(other, exact_b), "3", "an exact site of guide set B is missing (guides not re-read?)");
    check(contains(other, mismatch_b), "3", "a two-mismatch site of guide set B is missing");

    Sites strict = run("4: guides A, distance 0", set_a, 0, genome);
    check(strict == exact_a, "4", "distance 0 did not report exactly the exact sites of guide set A (edit distance not re-read?)");

    Sites again = run("5: guides A, distance 3", set_a, 3, genome);
    check(again == first, "5", "returning to call 1's configuration gave different records");

    printf(failures ? "RESULT FAIL (%d checks failed)\n" : "RESULT PASS\n", failures);
    return failures ? 1 : 0;
}
