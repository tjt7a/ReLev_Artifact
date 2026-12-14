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

#ifndef _AUTOMATA_SINGLE_FILE_HPP_
#define _AUTOMATA_SINGLE_FILE_HPP_

#include "krnl_automata.hpp"

struct automata_0 {

	// Pattern for the automaton
	ap_uint<184> sym = 0;	// 23 pattern symbols, 8 bits each

	// Max edit distance for the automaton
	ap_uint<8> lev_distance = 0b00000001;	

	// States
	uint8_t input_r = 0;
	const ap_uint<1> start_state = 1;

	// Match state enables
	// All 305 state enables, one bit each (bit order = original declaration order)
	ap_uint<305> en = ap_uint<305>("0x820000000000000000000000000001010101010101", 16);

	
	// Functions
	void configure(uint8_t config_symbol, uint8_t config_addr, uint8_t pattern_id);
	void set_lev_distance(ap_uint<8> lev_d);
	void reset(uint8_t pattern_id);
	void step(uint8_t input, ap_uint<1> &result, uint8_t pattern_id);
	void print_symbolset(uint8_t pattern_id);
	void print_state(uint8_t pattern_id);
	void print_lev_distance(uint8_t pattern_id);

};

#endif