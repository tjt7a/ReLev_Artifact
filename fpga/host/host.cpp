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

#include <iostream>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <chrono>
#include <set>
#include <string>
#include <utility>
#include <vector>
#include "util.h"
#include "../krnl_automata.hpp"

// XRT includes
#include "experimental/xrt_bo.h"
#include "experimental/xrt_device.h"
#include "experimental/xrt_kernel.h"

int main(int argc, char **argv)
{

    // We're expecting 4 arguments: XCLBIN, INPUT, PATTERNS and EDIT DISTANCE
    if (argc != 5)
    {
        std::cout << "Usage: " << argv[0] << " <XCLBIN File> <INPUT File> <Pattern File> <Edit Distance (0-6)>" << std::endl;
        return EXIT_FAILURE;
    }

    // Validate the edit distance before touching the device
    char *edit_distance_end = nullptr;
    long edit_distance_arg = std::strtol(argv[4], &edit_distance_end, 10);
    if (edit_distance_end == argv[4] || *edit_distance_end != '\0' || edit_distance_arg < 0 || edit_distance_arg > 6)
    {
        std::cerr << "Error: edit distance must be an integer from 0 to 6, got '" << argv[4] << "'" << std::endl;
        return EXIT_FAILURE;
    }
    char edit_distance = edit_distance_byte((int)edit_distance_arg);

    // Grab the input filename
    std::string input_filename = argv[2];
    auto input = file2CharVector(input_filename);
    size_t fsize = input.size();
    std::cout << "Input file size: " << input.size() << std::endl;

    // Grab the pattern filename
    std::string pattern_filename = argv[3];
    auto patterns = read_patterns(pattern_filename);
    std::cout << "Read " << patterns.size() << " patterns." << std::endl;
    std::cout << "Using " << NUM_AUTOMATA << " patterns." << std::endl;

    if (patterns.size() < NUM_AUTOMATA)
    {
        std::cerr << "Error: " << pattern_filename << " has " << patterns.size()
                  << " patterns, but the kernel needs " << NUM_AUTOMATA << std::endl;
        return EXIT_FAILURE;
    }

    // Each pattern is one input packet: 23 symbols, and the edit distance in the last byte
    const size_t pattern_buffer_size = (size_t)INPUT_PACKETSIZE * NUM_AUTOMATA;

    // Find nearest multiple of IO_READ_BURST > pattern block + input.
    // The kernel takes the length as an int and reports 32-bit positions.
    const size_t padded_buffer_size = ((fsize + pattern_buffer_size) / IO_READ_BURST) * IO_READ_BURST + IO_READ_BURST;
    if (padded_buffer_size > (size_t)INT32_MAX)
    {
        std::cerr << "Error: input is too large for one kernel invocation (" << padded_buffer_size << " bytes)" << std::endl;
        return EXIT_FAILURE;
    }
    std::cout << "Padded file size: " << padded_buffer_size << std::endl;

    // Pattern block, then the input, then zero padding. The kernel scans the
    // padding like any other input, so it must really be zero.
    std::vector<char> in_buffer(padded_buffer_size, 0);
    for (int i = 0; i < NUM_AUTOMATA; i++)
    {
        for (int j = 0; j < 23; j++)
        {
            in_buffer[i * INPUT_PACKETSIZE + j] = patterns[i][j];
        }
        // Set last byte of the pattern's packet to the edit distance
        in_buffer[i * INPUT_PACKETSIZE + 31] = edit_distance;
    }
    std::memcpy(in_buffer.data() + pattern_buffer_size, input.data(), input.size());
    std::cout << "Finished reading file into buffer" << std::endl;

    // Read xclbin argument
    std::string binaryFile = argv[1];
    int device_index = 0;

    // Load the xclbin
    std::cout << "Open the device" << device_index << std::endl;
    auto device = xrt::device(device_index);
    std::cout << "Load the xclbin " << binaryFile << std::endl;
    auto uuid = device.load_xclbin(binaryFile);

    // Load the kernel and instantiate input and output buffers
    xrt::kernel krnl = xrt::kernel(device, uuid, "krnl_automata");

    std::cout << "Allocating buffers" << std::endl;
    xrt::bo bo_in = xrt::bo(device, padded_buffer_size, krnl.group_id(0));
    bo_in.write(in_buffer.data());

    // The kernel writes only as many records as it finds, then a terminator.
    // Zero the output on the device first, so that records left in device
    // memory by an earlier run can never be read as results of this one.
    xrt::bo bo_out = xrt::bo(device, padded_buffer_size, krnl.group_id(1));
    {
        std::vector<char> zeroes(padded_buffer_size, 0);
        bo_out.write(zeroes.data());
    }
    bo_out.sync(XCL_BO_SYNC_BO_TO_DEVICE);

    MatchPack *bo_out_map = bo_out.map<MatchPack *>();

    std::cout << "Time to start the clock" << std::endl;
    std::cout << "Running Kernel" << std::endl;

// Start the clock: define KERNEL to time the kernel alone, without the transfers
#ifndef KERNEL
    std::chrono::high_resolution_clock::time_point start_time = std::chrono::high_resolution_clock::now();
#endif

    // Send input to FPGA
    bo_in.sync(XCL_BO_SYNC_BO_TO_DEVICE);

#ifdef KERNEL
    std::chrono::high_resolution_clock::time_point start_time = std::chrono::high_resolution_clock::now();
#endif

    auto run = krnl(bo_in, bo_out, (int)padded_buffer_size);
    // Wait on response
    run.wait();

#ifdef KERNEL
    std::chrono::high_resolution_clock::time_point end_time = std::chrono::high_resolution_clock::now();
#endif

    //  Send results back
    bo_out.sync(XCL_BO_SYNC_BO_FROM_DEVICE);

#ifndef KERNEL
    std::chrono::high_resolution_clock::time_point end_time = std::chrono::high_resolution_clock::now();
#endif

    std::cout << "Done with Kernel" << std::endl;

    // Walk through the output buffer and read match data, up to the
    // terminating record (valid == 0). A std::set enforces uniqueness and
    // keeps the matches ordered by position, then automaton.
    std::set<std::pair<uint32_t, int>> matches_set;
    const size_t num_packs = padded_buffer_size / sizeof(MatchPack);
    size_t padding_matches = 0;
    size_t out_of_range = 0;
    bool done = false;

    for (size_t j = 0; j < num_packs && !done; j++)
    {
        const MatchPack &out = bo_out_map[j];

        for (int k = 0; k < OUTPUT_PACKETSIZE; k++)
        {
            const Match &m = out.matches[k];
            if (!m.valid)
            {
                done = true;
                break;
            }

            // Positions are 1-based ends within the input. Matches that end
            // in the zero padding after the input have no place in it.
            if (m.pos == 0 || m.pos > padded_buffer_size - pattern_buffer_size)
            {
                out_of_range++;
                continue;
            }
            if (m.pos > fsize)
            {
                padding_matches++;
                continue;
            }

            for (int id : getIndexes(m.ragg_id, m.ridPlusOne))
            {
                matches_set.insert({m.pos, id});
            }
        }
    }

    if (!done)
    {
        std::cerr << "Error: the output buffer has no terminating record; the results are incomplete" << std::endl;
        return EXIT_FAILURE;
    }
    if (out_of_range != 0)
    {
        // Seen with images whose kernel does not reset between invocations:
        // their position counter keeps running across runs.
        std::cerr << "Error: " << out_of_range << " records have a position outside this input. "
                  << "The xclbin was probably built from a kernel that does not reset per invocation; rebuild it." << std::endl;
        return EXIT_FAILURE;
    }

    for (const auto &match : matches_set)
    {
        std::cout << "Match " << match.first << " for " << match.second << "\n";
    }
    if (padding_matches != 0)
    {
        std::cout << "Ignored " << padding_matches << " records ending in the padding after the input" << std::endl;
    }

    // Compute duration between start and end
    double duration = std::chrono::duration<double, std::milli>(end_time - start_time).count();

    // Summarize results to std::out
    std::cout << "Automata Processing Time: " << duration << " ms" << std::endl
              << std::endl;
    std::cout << "To process " << padded_buffer_size << " bytes" << std::endl;
    std::cout << "Throughput: " << (padded_buffer_size / 1e6) / (duration / 1e3) << " MB/s" << std::endl;

    return 0;
}
