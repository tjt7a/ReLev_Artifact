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

#include "automata_single_file.hpp"

#define PRINTF (0)

void automata_0::configure(uint8_t config_symbol, uint8_t config_addr, uint8_t pattern_id)
{
#pragma HLS FUNCTION_INSTANTIATE variable = pattern_id
#pragma HLS pipeline II = 1

	sym.range(8 * (config_addr) + 7, 8 * (config_addr)) = config_symbol;
}

void automata_0::set_lev_distance(ap_uint<8> lev_d)
{
#pragma HLS pipeline II = 1
	lev_distance = lev_d;
}

void automata_0::print_symbolset(uint8_t pattern_id)
{
#pragma HLS FUNCTION_INSTANTIATE variable = pattern_id

	for (int i = 0; i < 23; i++)
	{
		std::cout << sym.range(8 * (i) + 7, 8 * (i));
	}
	std::cout << std::endl
			  << std::flush;
}

void automata_0::print_lev_distance(uint8_t pattern_id)
{
#pragma HLS FUNCTION_INSTANTIATE variable = pattern_id	

	std::cout << (lev_distance[0] == 1) << (lev_distance[1] == 1) << (lev_distance[2] == 1) << (lev_distance[3] == 1)
			  << (lev_distance[4] == 1) << (lev_distance[5] == 1) << (lev_distance[6] == 1) << (lev_distance[7] == 1)
			  << std::endl
			  << std::flush;
}

void automata_0::print_state(uint8_t pattern_id)
{
#pragma HLS FUNCTION_INSTANTIATE variable = pattern_id
	// Print top-most line
	std::cout << (en[6] == 1) << (en[13] == 1) << (en[20] == 1) << (en[27] == 1)
			  << (en[34] == 1) << (en[41] == 1) << (en[48] == 1) << (en[55] == 1)
			  << (en[62] == 1) << (en[69] == 1) << (en[76] == 1) << (en[83] == 1)
			  << (en[90] == 1) << (en[97] == 1) << (en[104] == 1) << (en[111] == 1)
			  << (en[118] == 1) << (en[125] == 1) << (en[132] == 1) << (en[139] == 1)
			  << (en[146] == 1) << (en[153] == 1) << (en[160] == 1)
			  << std::endl;
	std::cout << (en[5] == 1) << (en[12] == 1) << (en[19] == 1) << (en[26] == 1)
			  << (en[33] == 1) << (en[40] == 1) << (en[47] == 1) << (en[54] == 1)
			  << (en[61] == 1) << (en[68] == 1) << (en[75] == 1) << (en[82] == 1)
			  << (en[89] == 1) << (en[96] == 1) << (en[103] == 1) << (en[110] == 1)
			  << (en[117] == 1) << (en[124] == 1) << (en[131] == 1) << (en[138] == 1)
			  << (en[145] == 1) << (en[152] == 1) << (en[159] == 1)
			  << std::endl;
	std::cout << (en[4] == 1) << (en[11] == 1) << (en[18] == 1) << (en[25] == 1)
			  << (en[32] == 1) << (en[39] == 1) << (en[46] == 1) << (en[53] == 1)
			  << (en[60] == 1) << (en[67] == 1) << (en[74] == 1) << (en[81] == 1)
			  << (en[88] == 1) << (en[95] == 1) << (en[102] == 1) << (en[109] == 1)
			  << (en[116] == 1) << (en[123] == 1) << (en[130] == 1) << (en[137] == 1)
			  << (en[144] == 1) << (en[151] == 1) << (en[158] == 1)
			  << std::endl;
	std::cout << (en[3] == 1) << (en[10] == 1) << (en[17] == 1) << (en[24] == 1)
			  << (en[31] == 1) << (en[38] == 1) << (en[45] == 1) << (en[52] == 1)
			  << (en[59] == 1) << (en[66] == 1) << (en[73] == 1) << (en[80] == 1)
			  << (en[87] == 1) << (en[94] == 1) << (en[101] == 1) << (en[108] == 1)
			  << (en[115] == 1) << (en[122] == 1) << (en[129] == 1) << (en[136] == 1)
			  << (en[143] == 1) << (en[150] == 1) << (en[157] == 1)
			  << std::endl;
	std::cout << (en[2] == 1) << (en[9] == 1) << (en[16] == 1) << (en[23] == 1)
			  << (en[30] == 1) << (en[37] == 1) << (en[44] == 1) << (en[51] == 1)
			  << (en[58] == 1) << (en[65] == 1) << (en[72] == 1) << (en[79] == 1)
			  << (en[86] == 1) << (en[93] == 1) << (en[100] == 1) << (en[107] == 1)
			  << (en[114] == 1) << (en[121] == 1) << (en[128] == 1) << (en[135] == 1)
			  << (en[142] == 1) << (en[149] == 1) << (en[156] == 1)
			  << std::endl;
	std::cout << (en[1] == 1) << (en[8] == 1) << (en[15] == 1) << (en[22] == 1)
			  << (en[29] == 1) << (en[36] == 1) << (en[43] == 1) << (en[50] == 1)
			  << (en[57] == 1) << (en[64] == 1) << (en[71] == 1) << (en[78] == 1)
			  << (en[85] == 1) << (en[92] == 1) << (en[99] == 1) << (en[106] == 1)
			  << (en[113] == 1) << (en[120] == 1) << (en[127] == 1) << (en[134] == 1)
			  << (en[141] == 1) << (en[148] == 1) << (en[155] == 1)
			  << std::endl;
	std::cout << (en[0] == 1) << (en[7] == 1) << (en[14] == 1) << (en[21] == 1)
			  << (en[28] == 1) << (en[35] == 1) << (en[42] == 1) << (en[49] == 1)
			  << (en[56] == 1) << (en[63] == 1) << (en[70] == 1) << (en[77] == 1)
			  << (en[84] == 1) << (en[91] == 1) << (en[98] == 1) << (en[105] == 1)
			  << (en[112] == 1) << (en[119] == 1) << (en[126] == 1) << (en[133] == 1)
			  << (en[140] == 1) << (en[147] == 1) << (en[154] == 1)
			  << std::endl << std::flush;
}

void automata_0::reset(uint8_t pattern_id)
{
#pragma HLS FUNCTION_INSTANTIATE variable = pattern_id

	input_r = 0;


#if PRINTF
	print_state();
#endif
	en = 0;
}

void automata_0::step(uint8_t input, ap_uint<1> &result, uint8_t pattern_id)
{
#pragma HLS INLINE OFF
#pragma HLS pipeline II = 1
#pragma HLS FUNCTION_INSTANTIATE variable = pattern_id

	// State Logic
	ap_uint<1> ste_0_match_1_0 = (lev_distance[0]) &&  (en[0]) && ((input_r == sym.range(8 * (0) + 7, 8 * (0))));
	ap_uint<1> ste_0_match_1_1 = (lev_distance[1]) &&  (en[1]) && ((input_r == sym.range(8 * (0) + 7, 8 * (0))));
	ap_uint<1> ste_0_match_1_2 = (lev_distance[2]) &&  (en[2]) && ((input_r == sym.range(8 * (0) + 7, 8 * (0))));
	ap_uint<1> ste_0_match_1_3 = (lev_distance[3]) &&  (en[3]) && ((input_r == sym.range(8 * (0) + 7, 8 * (0))));
	ap_uint<1> ste_0_match_1_4 = (lev_distance[4]) &&  (en[4]) && ((input_r == sym.range(8 * (0) + 7, 8 * (0))));
	ap_uint<1> ste_0_match_1_5 = (lev_distance[5]) &&  (en[5]) && ((input_r == sym.range(8 * (0) + 7, 8 * (0))));
	ap_uint<1> ste_0_match_1_6 = (lev_distance[6]) &&  (en[6]) && ((input_r == sym.range(8 * (0) + 7, 8 * (0))));
	ap_uint<1> ste_0_match_2_0 = (lev_distance[0]) &&  (en[7]) && ((input_r == sym.range(8 * (1) + 7, 8 * (1))));
	ap_uint<1> ste_0_match_2_1 = (lev_distance[1]) &&  (en[8]) && ((input_r == sym.range(8 * (1) + 7, 8 * (1))));
	ap_uint<1> ste_0_match_2_2 = (lev_distance[2]) &&  (en[9]) && ((input_r == sym.range(8 * (1) + 7, 8 * (1))));
	ap_uint<1> ste_0_match_2_3 = (lev_distance[3]) &&  (en[10]) && ((input_r == sym.range(8 * (1) + 7, 8 * (1))));
	ap_uint<1> ste_0_match_2_4 = (lev_distance[4]) &&  (en[11]) && ((input_r == sym.range(8 * (1) + 7, 8 * (1))));
	ap_uint<1> ste_0_match_2_5 = (lev_distance[5]) &&  (en[12]) && ((input_r == sym.range(8 * (1) + 7, 8 * (1))));
	ap_uint<1> ste_0_match_2_6 = (lev_distance[6]) &&  (en[13]) && ((input_r == sym.range(8 * (1) + 7, 8 * (1))));
	ap_uint<1> ste_0_match_3_0 = (lev_distance[0]) &&  (en[14]) && ((input_r == sym.range(8 * (2) + 7, 8 * (2))));
	ap_uint<1> ste_0_match_3_1 = (lev_distance[1]) &&  (en[15]) && ((input_r == sym.range(8 * (2) + 7, 8 * (2))));
	ap_uint<1> ste_0_match_3_2 = (lev_distance[2]) &&  (en[16]) && ((input_r == sym.range(8 * (2) + 7, 8 * (2))));
	ap_uint<1> ste_0_match_3_3 = (lev_distance[3]) &&  (en[17]) && ((input_r == sym.range(8 * (2) + 7, 8 * (2))));
	ap_uint<1> ste_0_match_3_4 = (lev_distance[4]) &&  (en[18]) && ((input_r == sym.range(8 * (2) + 7, 8 * (2))));
	ap_uint<1> ste_0_match_3_5 = (lev_distance[5]) &&  (en[19]) && ((input_r == sym.range(8 * (2) + 7, 8 * (2))));
	ap_uint<1> ste_0_match_3_6 = (lev_distance[6]) &&  (en[20]) && ((input_r == sym.range(8 * (2) + 7, 8 * (2))));
	ap_uint<1> ste_0_match_4_0 = (lev_distance[0]) &&  (en[21]) && ((input_r == sym.range(8 * (3) + 7, 8 * (3))));
	ap_uint<1> ste_0_match_4_1 = (lev_distance[1]) &&  (en[22]) && ((input_r == sym.range(8 * (3) + 7, 8 * (3))));
	ap_uint<1> ste_0_match_4_2 = (lev_distance[2]) &&  (en[23]) && ((input_r == sym.range(8 * (3) + 7, 8 * (3))));
	ap_uint<1> ste_0_match_4_3 = (lev_distance[3]) &&  (en[24]) && ((input_r == sym.range(8 * (3) + 7, 8 * (3))));
	ap_uint<1> ste_0_match_4_4 = (lev_distance[4]) &&  (en[25]) && ((input_r == sym.range(8 * (3) + 7, 8 * (3))));
	ap_uint<1> ste_0_match_4_5 = (lev_distance[5]) &&  (en[26]) && ((input_r == sym.range(8 * (3) + 7, 8 * (3))));
	ap_uint<1> ste_0_match_4_6 = (lev_distance[6] ) &&  (en[27]) && ((input_r == sym.range(8 * (3) + 7, 8 * (3))));
	ap_uint<1> ste_0_match_5_0 = (lev_distance[0]) &&  (en[28]) && ((input_r == sym.range(8 * (4) + 7, 8 * (4))));
	ap_uint<1> ste_0_match_5_1 = (lev_distance[1]) &&  (en[29]) && ((input_r == sym.range(8 * (4) + 7, 8 * (4))));
	ap_uint<1> ste_0_match_5_2 = (lev_distance[2]) &&  (en[30]) && ((input_r == sym.range(8 * (4) + 7, 8 * (4))));
	ap_uint<1> ste_0_match_5_3 = (lev_distance[3]) &&  (en[31]) && ((input_r == sym.range(8 * (4) + 7, 8 * (4))));
	ap_uint<1> ste_0_match_5_4 = (lev_distance[4]) &&  (en[32]) && ((input_r == sym.range(8 * (4) + 7, 8 * (4))));
	ap_uint<1> ste_0_match_5_5 = (lev_distance[5]) &&  (en[33]) && ((input_r == sym.range(8 * (4) + 7, 8 * (4))));
	ap_uint<1> ste_0_match_5_6 = (lev_distance[6]) &&  (en[34]) && ((input_r == sym.range(8 * (4) + 7, 8 * (4))));
	ap_uint<1> ste_0_match_6_0 = (lev_distance[0]) &&  (en[35]) && ((input_r == sym.range(8 * (5) + 7, 8 * (5))));
	ap_uint<1> ste_0_match_6_1 = (lev_distance[1]) &&  (en[36]) && ((input_r == sym.range(8 * (5) + 7, 8 * (5))));
	ap_uint<1> ste_0_match_6_2 = (lev_distance[2]) &&  (en[37]) && ((input_r == sym.range(8 * (5) + 7, 8 * (5))));
	ap_uint<1> ste_0_match_6_3 = (lev_distance[3]) &&  (en[38]) && ((input_r == sym.range(8 * (5) + 7, 8 * (5))));
	ap_uint<1> ste_0_match_6_4 = (lev_distance[4]) &&  (en[39]) && ((input_r == sym.range(8 * (5) + 7, 8 * (5))));
	ap_uint<1> ste_0_match_6_5 = (lev_distance[5]) &&  (en[40]) && ((input_r == sym.range(8 * (5) + 7, 8 * (5))));
	ap_uint<1> ste_0_match_6_6 = (lev_distance[6]) &&  (en[41]) && ((input_r == sym.range(8 * (5) + 7, 8 * (5))));
	ap_uint<1> ste_0_match_7_0 = (lev_distance[0]) &&  (en[42]) && ((input_r == sym.range(8 * (6) + 7, 8 * (6))));
	ap_uint<1> ste_0_match_7_1 = (lev_distance[1]) &&  (en[43]) && ((input_r == sym.range(8 * (6) + 7, 8 * (6))));
	ap_uint<1> ste_0_match_7_2 = (lev_distance[2]) &&  (en[44]) && ((input_r == sym.range(8 * (6) + 7, 8 * (6))));
	ap_uint<1> ste_0_match_7_3 = (lev_distance[3]) &&  (en[45]) && ((input_r == sym.range(8 * (6) + 7, 8 * (6))));
	ap_uint<1> ste_0_match_7_4 = (lev_distance[4]) &&  (en[46]) && ((input_r == sym.range(8 * (6) + 7, 8 * (6))));
	ap_uint<1> ste_0_match_7_5 = (lev_distance[5]) &&  (en[47]) && ((input_r == sym.range(8 * (6) + 7, 8 * (6))));
	ap_uint<1> ste_0_match_7_6 = (lev_distance[6]) &&  (en[48]) && ((input_r == sym.range(8 * (6) + 7, 8 * (6))));
	ap_uint<1> ste_0_match_8_0 = (lev_distance[0]) &&  (en[49]) && ((input_r == sym.range(8 * (7) + 7, 8 * (7))));
	ap_uint<1> ste_0_match_8_1 = (lev_distance[1]) &&  (en[50]) && ((input_r == sym.range(8 * (7) + 7, 8 * (7))));
	ap_uint<1> ste_0_match_8_2 = (lev_distance[2]) &&  (en[51]) && ((input_r == sym.range(8 * (7) + 7, 8 * (7))));
	ap_uint<1> ste_0_match_8_3 = (lev_distance[3]) &&  (en[52]) && ((input_r == sym.range(8 * (7) + 7, 8 * (7))));
	ap_uint<1> ste_0_match_8_4 = (lev_distance[4]) &&  (en[53]) && ((input_r == sym.range(8 * (7) + 7, 8 * (7))));
	ap_uint<1> ste_0_match_8_5 = (lev_distance[5]) &&  (en[54]) && ((input_r == sym.range(8 * (7) + 7, 8 * (7))));
	ap_uint<1> ste_0_match_8_6 = (lev_distance[6]) &&  (en[55]) && ((input_r == sym.range(8 * (7) + 7, 8 * (7))));
	ap_uint<1> ste_0_match_9_0 = (lev_distance[0]) &&  (en[56]) && ((input_r == sym.range(8 * (8) + 7, 8 * (8))));
	ap_uint<1> ste_0_match_9_1 = (lev_distance[1]) &&  (en[57]) && ((input_r == sym.range(8 * (8) + 7, 8 * (8))));
	ap_uint<1> ste_0_match_9_2 = (lev_distance[2]) &&  (en[58]) && ((input_r == sym.range(8 * (8) + 7, 8 * (8))));
	ap_uint<1> ste_0_match_9_3 = (lev_distance[3]) &&  (en[59]) && ((input_r == sym.range(8 * (8) + 7, 8 * (8))));
	ap_uint<1> ste_0_match_9_4 = (lev_distance[4]) &&  (en[60]) && ((input_r == sym.range(8 * (8) + 7, 8 * (8))));
	ap_uint<1> ste_0_match_9_5 = (lev_distance[5]) &&  (en[61]) && ((input_r == sym.range(8 * (8) + 7, 8 * (8))));
	ap_uint<1> ste_0_match_9_6 = (lev_distance[6]) &&  (en[62]) && ((input_r == sym.range(8 * (8) + 7, 8 * (8))));
	ap_uint<1> ste_0_match_10_0 = (lev_distance[0]) &&  (en[63]) && ((input_r == sym.range(8 * (9) + 7, 8 * (9))));
	ap_uint<1> ste_0_match_10_1 = (lev_distance[1]) &&  (en[64]) && ((input_r == sym.range(8 * (9) + 7, 8 * (9))));
	ap_uint<1> ste_0_match_10_2 = (lev_distance[2]) &&  (en[65]) && ((input_r == sym.range(8 * (9) + 7, 8 * (9))));
	ap_uint<1> ste_0_match_10_3 = (lev_distance[3]) &&  (en[66]) && ((input_r == sym.range(8 * (9) + 7, 8 * (9))));
	ap_uint<1> ste_0_match_10_4 = (lev_distance[4]) &&  (en[67]) && ((input_r == sym.range(8 * (9) + 7, 8 * (9))));
	ap_uint<1> ste_0_match_10_5 = (lev_distance[5]) &&  (en[68]) && ((input_r == sym.range(8 * (9) + 7, 8 * (9))));
	ap_uint<1> ste_0_match_10_6 = (lev_distance[6]) &&  (en[69]) && ((input_r == sym.range(8 * (9) + 7, 8 * (9))));
	ap_uint<1> ste_0_match_11_0 = (lev_distance[0]) &&  (en[70]) && ((input_r == sym.range(8 * (10) + 7, 8 * (10))));
	ap_uint<1> ste_0_match_11_1 = (lev_distance[1]) &&  (en[71]) && ((input_r == sym.range(8 * (10) + 7, 8 * (10))));
	ap_uint<1> ste_0_match_11_2 = (lev_distance[2]) &&  (en[72]) && ((input_r == sym.range(8 * (10) + 7, 8 * (10))));
	ap_uint<1> ste_0_match_11_3 = (lev_distance[3]) &&  (en[73]) && ((input_r == sym.range(8 * (10) + 7, 8 * (10))));
	ap_uint<1> ste_0_match_11_4 = (lev_distance[4]) &&  (en[74]) && ((input_r == sym.range(8 * (10) + 7, 8 * (10))));
	ap_uint<1> ste_0_match_11_5 = (lev_distance[5]) &&  (en[75]) && ((input_r == sym.range(8 * (10) + 7, 8 * (10))));
	ap_uint<1> ste_0_match_11_6 = (lev_distance[6]) &&  (en[76]) && ((input_r == sym.range(8 * (10) + 7, 8 * (10))));
	ap_uint<1> ste_0_match_12_0 = (lev_distance[0]) &&  (en[77]) && ((input_r == sym.range(8 * (11) + 7, 8 * (11))));
	ap_uint<1> ste_0_match_12_1 = (lev_distance[1]) &&  (en[78]) && ((input_r == sym.range(8 * (11) + 7, 8 * (11))));
	ap_uint<1> ste_0_match_12_2 = (lev_distance[2]) &&  (en[79]) && ((input_r == sym.range(8 * (11) + 7, 8 * (11))));
	ap_uint<1> ste_0_match_12_3 = (lev_distance[3]) &&  (en[80]) && ((input_r == sym.range(8 * (11) + 7, 8 * (11))));
	ap_uint<1> ste_0_match_12_4 = (lev_distance[4]) &&  (en[81]) && ((input_r == sym.range(8 * (11) + 7, 8 * (11))));
	ap_uint<1> ste_0_match_12_5 = (lev_distance[5]) &&  (en[82]) && ((input_r == sym.range(8 * (11) + 7, 8 * (11))));
	ap_uint<1> ste_0_match_12_6 = (lev_distance[6]) &&  (en[83]) && ((input_r == sym.range(8 * (11) + 7, 8 * (11))));
	ap_uint<1> ste_0_match_13_0 = (lev_distance[0]) &&  (en[84]) && ((input_r == sym.range(8 * (12) + 7, 8 * (12))));
	ap_uint<1> ste_0_match_13_1 = (lev_distance[1]) &&  (en[85]) && ((input_r == sym.range(8 * (12) + 7, 8 * (12))));
	ap_uint<1> ste_0_match_13_2 = (lev_distance[2]) &&  (en[86]) && ((input_r == sym.range(8 * (12) + 7, 8 * (12))));
	ap_uint<1> ste_0_match_13_3 = (lev_distance[3]) &&  (en[87]) && ((input_r == sym.range(8 * (12) + 7, 8 * (12))));
	ap_uint<1> ste_0_match_13_4 = (lev_distance[4]) &&  (en[88]) && ((input_r == sym.range(8 * (12) + 7, 8 * (12))));
	ap_uint<1> ste_0_match_13_5 = (lev_distance[5]) &&  (en[89]) && ((input_r == sym.range(8 * (12) + 7, 8 * (12))));
	ap_uint<1> ste_0_match_13_6 = (lev_distance[6]) &&  (en[90]) && ((input_r == sym.range(8 * (12) + 7, 8 * (12))));
	ap_uint<1> ste_0_match_14_0 = (lev_distance[0]) &&  (en[91]) && ((input_r == sym.range(8 * (13) + 7, 8 * (13))));
	ap_uint<1> ste_0_match_14_1 = (lev_distance[1]) &&  (en[92]) && ((input_r == sym.range(8 * (13) + 7, 8 * (13))));
	ap_uint<1> ste_0_match_14_2 = (lev_distance[2]) &&  (en[93]) && ((input_r == sym.range(8 * (13) + 7, 8 * (13))));
	ap_uint<1> ste_0_match_14_3 = (lev_distance[3]) &&  (en[94]) && ((input_r == sym.range(8 * (13) + 7, 8 * (13))));
	ap_uint<1> ste_0_match_14_4 = (lev_distance[4]) &&  (en[95]) && ((input_r == sym.range(8 * (13) + 7, 8 * (13))));
	ap_uint<1> ste_0_match_14_5 = (lev_distance[5]) &&  (en[96]) && ((input_r == sym.range(8 * (13) + 7, 8 * (13))));
	ap_uint<1> ste_0_match_14_6 = (lev_distance[6] ) &&  (en[97]) && ((input_r == sym.range(8 * (13) + 7, 8 * (13))));
	ap_uint<1> ste_0_match_15_0 = (lev_distance[0]) &&  (en[98]) && ((input_r == sym.range(8 * (14) + 7, 8 * (14))));
	ap_uint<1> ste_0_match_15_1 = (lev_distance[1]) &&  (en[99]) && ((input_r == sym.range(8 * (14) + 7, 8 * (14))));
	ap_uint<1> ste_0_match_15_2 = (lev_distance[2]) &&  (en[100]) && ((input_r == sym.range(8 * (14) + 7, 8 * (14))));
	ap_uint<1> ste_0_match_15_3 = (lev_distance[3]) &&  (en[101]) && ((input_r == sym.range(8 * (14) + 7, 8 * (14))));
	ap_uint<1> ste_0_match_15_4 = (lev_distance[4]) &&  (en[102]) && ((input_r == sym.range(8 * (14) + 7, 8 * (14))));
	ap_uint<1> ste_0_match_15_5 = (lev_distance[5]) &&  (en[103]) && ((input_r == sym.range(8 * (14) + 7, 8 * (14))));
	ap_uint<1> ste_0_match_15_6 = (lev_distance[6]) &&  (en[104]) && ((input_r == sym.range(8 * (14) + 7, 8 * (14))));
	ap_uint<1> ste_0_match_16_0 = (lev_distance[0]) &&  (en[105]) && ((input_r == sym.range(8 * (15) + 7, 8 * (15))));
	ap_uint<1> ste_0_match_16_1 = (lev_distance[1]) &&  (en[106]) && ((input_r == sym.range(8 * (15) + 7, 8 * (15))));
	ap_uint<1> ste_0_match_16_2 = (lev_distance[2]) &&  (en[107]) && ((input_r == sym.range(8 * (15) + 7, 8 * (15))));
	ap_uint<1> ste_0_match_16_3 = (lev_distance[3]) &&  (en[108]) && ((input_r == sym.range(8 * (15) + 7, 8 * (15))));
	ap_uint<1> ste_0_match_16_4 = (lev_distance[4]) &&  (en[109]) && ((input_r == sym.range(8 * (15) + 7, 8 * (15))));
	ap_uint<1> ste_0_match_16_5 = (lev_distance[5]) &&  (en[110]) && ((input_r == sym.range(8 * (15) + 7, 8 * (15))));
	ap_uint<1> ste_0_match_16_6 = (lev_distance[6]) &&  (en[111]) && ((input_r == sym.range(8 * (15) + 7, 8 * (15))));
	ap_uint<1> ste_0_match_17_0 = (lev_distance[0]) &&  (en[112]) && ((input_r == sym.range(8 * (16) + 7, 8 * (16))));
	ap_uint<1> ste_0_match_17_1 = (lev_distance[1]) &&  (en[113]) && ((input_r == sym.range(8 * (16) + 7, 8 * (16))));
	ap_uint<1> ste_0_match_17_2 = (lev_distance[2]) &&  (en[114]) && ((input_r == sym.range(8 * (16) + 7, 8 * (16))));
	ap_uint<1> ste_0_match_17_3 = (lev_distance[3]) &&  (en[115]) && ((input_r == sym.range(8 * (16) + 7, 8 * (16))));
	ap_uint<1> ste_0_match_17_4 = (lev_distance[4]) &&  (en[116]) && ((input_r == sym.range(8 * (16) + 7, 8 * (16))));
	ap_uint<1> ste_0_match_17_5 = (lev_distance[5]) &&  (en[117]) && ((input_r == sym.range(8 * (16) + 7, 8 * (16))));
	ap_uint<1> ste_0_match_17_6 = (lev_distance[6]) &&  (en[118]) && ((input_r == sym.range(8 * (16) + 7, 8 * (16))));
	ap_uint<1> ste_0_match_18_0 = (lev_distance[0]) &&  (en[119]) && ((input_r == sym.range(8 * (17) + 7, 8 * (17))));
	ap_uint<1> ste_0_match_18_1 = (lev_distance[1]) &&  (en[120]) && ((input_r == sym.range(8 * (17) + 7, 8 * (17))));
	ap_uint<1> ste_0_match_18_2 = (lev_distance[2]) &&  (en[121]) && ((input_r == sym.range(8 * (17) + 7, 8 * (17))));
	ap_uint<1> ste_0_match_18_3 = (lev_distance[3]) &&  (en[122]) && ((input_r == sym.range(8 * (17) + 7, 8 * (17))));
	ap_uint<1> ste_0_match_18_4 = (lev_distance[4]) &&  (en[123]) && ((input_r == sym.range(8 * (17) + 7, 8 * (17))));
	ap_uint<1> ste_0_match_18_5 = (lev_distance[5]) &&  (en[124]) && ((input_r == sym.range(8 * (17) + 7, 8 * (17))));
	ap_uint<1> ste_0_match_18_6 = (lev_distance[6]) &&  (en[125]) && ((input_r == sym.range(8 * (17) + 7, 8 * (17))));
	ap_uint<1> ste_0_match_19_0 = (lev_distance[0]) &&  (en[126]) && ((input_r == sym.range(8 * (18) + 7, 8 * (18))));
	ap_uint<1> ste_0_match_19_1 = (lev_distance[1]) &&  (en[127]) && ((input_r == sym.range(8 * (18) + 7, 8 * (18))));
	ap_uint<1> ste_0_match_19_2 = (lev_distance[2]) &&  (en[128]) && ((input_r == sym.range(8 * (18) + 7, 8 * (18))));
	ap_uint<1> ste_0_match_19_3 = (lev_distance[3]) &&  (en[129]) && ((input_r == sym.range(8 * (18) + 7, 8 * (18))));
	ap_uint<1> ste_0_match_19_4 = (lev_distance[4]) &&  (en[130]) && ((input_r == sym.range(8 * (18) + 7, 8 * (18))));
	ap_uint<1> ste_0_match_19_5 = (lev_distance[5]) &&  (en[131]) && ((input_r == sym.range(8 * (18) + 7, 8 * (18))));
	ap_uint<1> ste_0_match_19_6 = (lev_distance[6]) &&  (en[132]) && ((input_r == sym.range(8 * (18) + 7, 8 * (18))));
	ap_uint<1> ste_0_match_20_0 = (lev_distance[0]) &&  (en[133]) && ((input_r == sym.range(8 * (19) + 7, 8 * (19))));
	ap_uint<1> ste_0_match_20_1 = (lev_distance[1]) &&  (en[134]) && ((input_r == sym.range(8 * (19) + 7, 8 * (19))));
	ap_uint<1> ste_0_match_20_2 = (lev_distance[2]) &&  (en[135]) && ((input_r == sym.range(8 * (19) + 7, 8 * (19))));
	ap_uint<1> ste_0_match_20_3 = (lev_distance[3]) &&  (en[136]) && ((input_r == sym.range(8 * (19) + 7, 8 * (19))));
	ap_uint<1> ste_0_match_20_4 = (lev_distance[4]) &&  (en[137]) && ((input_r == sym.range(8 * (19) + 7, 8 * (19))));
	ap_uint<1> ste_0_match_20_5 = (lev_distance[5]) &&  (en[138]) && ((input_r == sym.range(8 * (19) + 7, 8 * (19))));
	ap_uint<1> ste_0_match_20_6 = (lev_distance[6]) &&  (en[139]) && ((input_r == sym.range(8 * (19) + 7, 8 * (19))));

	ap_uint<1> ste_0_match_21_0 = (lev_distance[0]) &&  (en[140]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));	// N
	ap_uint<1> ste_0_match_21_1 = (lev_distance[1]) &&  (en[141]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));	// N
	ap_uint<1> ste_0_match_21_2 = (lev_distance[2]) &&  (en[142]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));	// N
	ap_uint<1> ste_0_match_21_3 = (lev_distance[3]) &&  (en[143]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));	// N
	ap_uint<1> ste_0_match_21_4 = (lev_distance[4]) &&  (en[144]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));	// N
	ap_uint<1> ste_0_match_21_5 = (lev_distance[5]) &&  (en[145]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));	// N
	ap_uint<1> ste_0_match_21_6 = (lev_distance[6]) &&  (en[146]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));	// N

	ap_uint<1> ste_0_match_22_0 = (lev_distance[0]) &&  (en[147]) && ((input_r == 71)); //sym.range(8 * (21) + 7, 8 * (21))));	G
	ap_uint<1> ste_0_match_22_1 = (lev_distance[1]) &&  (en[148]) && ((input_r == 71)); //sym.range(8 * (21) + 7, 8 * (21))));	G
	ap_uint<1> ste_0_match_22_2 = (lev_distance[2]) &&  (en[149]) && ((input_r == 71)); //sym.range(8 * (21) + 7, 8 * (21))));	G
	ap_uint<1> ste_0_match_22_3 = (lev_distance[3]) &&  (en[150]) && ((input_r == 71)); //sym.range(8 * (21) + 7, 8 * (21))));	G
	ap_uint<1> ste_0_match_22_4 = (lev_distance[4]) &&  (en[151]) && ((input_r == 71)); //sym.range(8 * (21) + 7, 8 * (21))));	G
	ap_uint<1> ste_0_match_22_5 = (lev_distance[5]) &&  (en[152]) && ((input_r == 71)); //sym.range(8 * (21) + 7, 8 * (21))));	G
	ap_uint<1> ste_0_match_22_6 = (lev_distance[6]) &&  (en[153]) && ((input_r == 71)); //sym.range(8 * (21) + 7, 8 * (21))));	G

	ap_uint<1> ste_0_match_23_0 = (lev_distance[0]) &&  (en[154]) && ((input_r == 71)); //sym.range(8 * (22) + 7, 8 * (22))));	G
	ap_uint<1> ste_0_match_23_1 = (lev_distance[1]) &&  (en[155]) && ((input_r == 71)); //sym.range(8 * (22) + 7, 8 * (22))));	G
	ap_uint<1> ste_0_match_23_2 = (lev_distance[2]) &&  (en[156]) && ((input_r == 71)); //sym.range(8 * (22) + 7, 8 * (22))));	G
	ap_uint<1> ste_0_match_23_3 = (lev_distance[3]) &&  (en[157]) && ((input_r == 71)); //sym.range(8 * (22) + 7, 8 * (22))));	G
	ap_uint<1> ste_0_match_23_4 = (lev_distance[4]) &&  (en[158]) && ((input_r == 71)); //sym.range(8 * (22) + 7, 8 * (22))));	G
	ap_uint<1> ste_0_match_23_5 = (lev_distance[5]) &&  (en[159]) && ((input_r == 71)); //sym.range(8 * (22) + 7, 8 * (22))));	G
	ap_uint<1> ste_0_match_23_6 = (lev_distance[6]) &&  (en[160]) && ((input_r == 71)); //sym.range(8 * (22) + 7, 8 * (22))));	G

	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_0_1 = (lev_distance[1]) &&  (en[161]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_0_2 = (lev_distance[2]) &&  (en[162]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_0_3 = (lev_distance[3]) &&  (en[163]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_0_4 = (lev_distance[4]) &&  (en[164]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_0_5 = (lev_distance[5]) &&  (en[165]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_0_6 = (lev_distance[6]) &&  (en[166]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_2_1 = (lev_distance[1]) &&  (en[173]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_2_2 = (lev_distance[2]) &&  (en[174]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_2_3 = (lev_distance[3]) &&  (en[175]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_2_4 = (lev_distance[4]) &&  (en[176]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_2_5 = (lev_distance[5]) &&  (en[177]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_2_6 = (lev_distance[6]) &&  (en[178]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_3_1 = (lev_distance[1]) &&  (en[179]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_3_2 = (lev_distance[2]) &&  (en[180]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_3_3 = (lev_distance[3]) &&  (en[181]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_3_4 = (lev_distance[4]) &&  (en[182]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_3_5 = (lev_distance[5]) &&  (en[183]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_3_6 = (lev_distance[6]) &&  (en[184]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_4_1 = (lev_distance[1]) &&  (en[185]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_4_2 = (lev_distance[2]) &&  (en[186]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_4_3 = (lev_distance[3]) &&  (en[187]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_4_4 = (lev_distance[4]) &&  (en[188]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_4_5 = (lev_distance[5]) &&  (en[189]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_4_6 = (lev_distance[6]) &&  (en[190]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_5_1 = (lev_distance[1]) &&  (en[191]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_5_2 = (lev_distance[2]) &&  (en[192]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_5_3 = (lev_distance[3]) &&  (en[193]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_5_4 = (lev_distance[4]) &&  (en[194]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_5_5 = (lev_distance[5]) &&  (en[195]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_5_6 = (lev_distance[6]) &&  (en[196]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_6_1 = (lev_distance[1]) &&  (en[197]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_6_2 = (lev_distance[2]) &&  (en[198]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_6_3 = (lev_distance[3]) &&  (en[199]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_6_4 = (lev_distance[4]) &&  (en[200]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_6_5 = (lev_distance[5]) &&  (en[201]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_6_6 = (lev_distance[6]) &&  (en[202]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_7_1 = (lev_distance[1]) &&  (en[203]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_7_2 = (lev_distance[2]) &&  (en[204]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_7_3 = (lev_distance[3]) &&  (en[205]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_7_4 = (lev_distance[4]) &&  (en[206]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_7_5 = (lev_distance[5]) &&  (en[207]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_7_6 = (lev_distance[6]) &&  (en[208]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_8_1 = (lev_distance[1]) &&  (en[209]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_8_2 = (lev_distance[2]) &&  (en[210]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_8_3 = (lev_distance[3]) &&  (en[211]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_8_4 = (lev_distance[4]) &&  (en[212]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_8_5 = (lev_distance[5]) &&  (en[213]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_8_6 = (lev_distance[6]) &&  (en[214]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_9_1 = (lev_distance[1]) &&  (en[215]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_9_2 = (lev_distance[2]) &&  (en[216]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_9_3 = (lev_distance[3]) &&  (en[217]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_9_4 = (lev_distance[4]) &&  (en[218]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_9_5 = (lev_distance[5]) &&  (en[219]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_9_6 = (lev_distance[6]) &&  (en[220]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_10_1 = (lev_distance[1]) &&  (en[221]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_10_2 = (lev_distance[2]) &&  (en[222]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_10_3 = (lev_distance[3]) &&  (en[223]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_10_4 = (lev_distance[4]) &&  (en[224]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_10_5 = (lev_distance[5]) &&  (en[225]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_10_6 = (lev_distance[6]) &&  (en[226]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_11_1 = (lev_distance[1]) &&  (en[227]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_11_2 = (lev_distance[2]) &&  (en[228]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_11_3 = (lev_distance[3]) &&  (en[229]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_11_4 = (lev_distance[4]) &&  (en[230]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_11_5 = (lev_distance[5]) &&  (en[231]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_11_6 = (lev_distance[6]) &&  (en[232]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_12_1 = (lev_distance[1]) &&  (en[233]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_12_2 = (lev_distance[2]) &&  (en[234]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_12_3 = (lev_distance[3]) &&  (en[235]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_12_4 = (lev_distance[4]) &&  (en[236]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_12_5 = (lev_distance[5]) &&  (en[237]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_12_6 = (lev_distance[6]) &&  (en[238]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_13_1 = (lev_distance[1]) &&  (en[239]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_13_2 = (lev_distance[2]) &&  (en[240]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_13_3 = (lev_distance[3]) &&  (en[241]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_13_4 = (lev_distance[4]) &&  (en[242]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_13_5 = (lev_distance[5]) &&  (en[243]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_13_6 = (lev_distance[6]) &&  (en[244]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_14_1 = (lev_distance[1]) &&  (en[245]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_14_2 = (lev_distance[2]) &&  (en[246]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_14_3 = (lev_distance[3]) &&  (en[247]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_14_4 = (lev_distance[4]) &&  (en[248]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_14_5 = (lev_distance[5]) &&  (en[249]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_14_6 = (lev_distance[6]) &&  (en[250]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_15_1 = (lev_distance[1]) &&  (en[251]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_15_2 = (lev_distance[2]) &&  (en[252]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_15_3 = (lev_distance[3]) &&  (en[253]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_15_4 = (lev_distance[4]) &&  (en[254]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_15_5 = (lev_distance[5]) &&  (en[255]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_15_6 = (lev_distance[6]) &&  (en[256]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_16_1 = (lev_distance[1]) &&  (en[257]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_16_2 = (lev_distance[2]) &&  (en[258]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_16_3 = (lev_distance[3]) &&  (en[259]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_16_4 = (lev_distance[4]) &&  (en[260]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_16_5 = (lev_distance[5]) &&  (en[261]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_16_6 = (lev_distance[6]) &&  (en[262]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_17_1 = (lev_distance[1]) &&  (en[263]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_17_2 = (lev_distance[2]) &&  (en[264]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_17_3 = (lev_distance[3]) &&  (en[265]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_17_4 = (lev_distance[4]) &&  (en[266]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_17_5 = (lev_distance[5]) &&  (en[267]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_17_6 = (lev_distance[6]) &&  (en[268]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_18_1 = (lev_distance[1]) &&  (en[269]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_18_2 = (lev_distance[2]) &&  (en[270]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_18_3 = (lev_distance[3]) &&  (en[271]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_18_4 = (lev_distance[4]) &&  (en[272]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_18_5 = (lev_distance[5]) &&  (en[273]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_18_6 = (lev_distance[6]) &&  (en[274]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_19_1 = (lev_distance[1]) &&  (en[275]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_19_2 = (lev_distance[2]) &&  (en[276]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_19_3 = (lev_distance[3]) &&  (en[277]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_19_4 = (lev_distance[4]) &&  (en[278]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_19_5 = (lev_distance[5]) &&  (en[279]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_19_6 = (lev_distance[6] ) &&  (en[280]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_1_1 = (lev_distance[1]) &&  (en[167]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_1_2 = (lev_distance[2]) &&  (en[168]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_1_3 = (lev_distance[3]) &&  (en[169]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_1_4 = (lev_distance[4]) &&  (en[170]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_1_5 = (lev_distance[5]) &&  (en[171]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_1_6 = (lev_distance[6]) &&  (en[172]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_20_1 = (lev_distance[1]) &&  (en[281]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_20_2 = (lev_distance[2]) &&  (en[282]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_20_3 = (lev_distance[3]) &&  (en[283]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_20_4 = (lev_distance[4]) &&  (en[284]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_20_5 = (lev_distance[5]) &&  (en[285]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_20_6 = (lev_distance[6]) &&  (en[286]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_21_1 = (lev_distance[1]) &&  (en[287]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_21_2 = (lev_distance[2]) &&  (en[288]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_21_3 = (lev_distance[3]) &&  (en[289]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_21_4 = (lev_distance[4]) &&  (en[290]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_21_5 = (lev_distance[5]) &&  (en[291]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_21_6 = (lev_distance[6]) &&  (en[292]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_22_1 = (lev_distance[1]) &&  (en[293]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_22_2 = (lev_distance[2]) &&  (en[294]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_22_3 = (lev_distance[3]) &&  (en[295]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_22_4 = (lev_distance[4]) &&  (en[296]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_22_5 = (lev_distance[5]) &&  (en[297]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_22_6 = (lev_distance[6]) &&  (en[298]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 1
	ap_uint<1> ste_0_mismatch_23_1 = (lev_distance[1]) &&  (en[299]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 2
	ap_uint<1> ste_0_mismatch_23_2 = (lev_distance[2]) &&  (en[300]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 3
	ap_uint<1> ste_0_mismatch_23_3 = (lev_distance[3]) &&  (en[301]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 4
	ap_uint<1> ste_0_mismatch_23_4 = (lev_distance[4]) &&  (en[302]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 5
	ap_uint<1> ste_0_mismatch_23_5 = (lev_distance[5]) &&  (en[303]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));
	// Edit distance: 6
	ap_uint<1> ste_0_mismatch_23_6 = (lev_distance[6]) &&  (en[304]) && (((input_r == 65) || (input_r == 67) || (input_r == 71) || (input_r == 84)));

	// Edges
	input_r = input;
	en[0] = start_state;
	en[1] = (ste_0_mismatch_0_1);
	en[2] = (ste_0_mismatch_0_2);
	en[3] = (ste_0_mismatch_0_3);
	en[4] = (ste_0_mismatch_0_4);
	en[5] = (ste_0_mismatch_0_5);
	en[6] = (ste_0_mismatch_0_6);
	en[7] = (ste_0_match_1_0);
	en[8] = start_state;
	en[9] = (ste_0_match_1_2 || ste_0_mismatch_0_1 || ste_0_mismatch_1_2);
	en[10] = (ste_0_match_1_3 || ste_0_mismatch_0_2 || ste_0_mismatch_1_3);
	en[11] = (ste_0_match_1_4 || ste_0_mismatch_0_3 || ste_0_mismatch_1_4);
	en[12] = (ste_0_match_1_5 || ste_0_mismatch_0_4 || ste_0_mismatch_1_5);
	en[13] = (ste_0_match_1_6 || ste_0_mismatch_0_5 || ste_0_mismatch_1_6);
	en[14] = (ste_0_match_2_0);
	en[15] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_mismatch_2_1);
	en[16] = start_state;
	en[17] = (ste_0_match_1_2 || ste_0_match_2_3 || ste_0_mismatch_0_1 || ste_0_mismatch_1_2 || ste_0_mismatch_2_3);
	en[18] = (ste_0_match_1_3 || ste_0_match_2_4 || ste_0_mismatch_0_2 || ste_0_mismatch_1_3 || ste_0_mismatch_2_4);
	en[19] = (ste_0_match_1_4 || ste_0_match_2_5 || ste_0_mismatch_0_3 || ste_0_mismatch_1_4 || ste_0_mismatch_2_5);
	en[20] = (ste_0_match_1_5 || ste_0_match_2_6 || ste_0_mismatch_0_4 || ste_0_mismatch_1_5 || ste_0_mismatch_2_6);
	en[21] = (ste_0_match_3_0);
	en[22] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_mismatch_3_1);
	en[23] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_2 || ste_0_mismatch_2_1 || ste_0_mismatch_3_2);
	en[24] = start_state;
	en[25] = (ste_0_match_1_2 || ste_0_match_2_3 || ste_0_match_3_4 || ste_0_mismatch_0_1 || ste_0_mismatch_1_2 || ste_0_mismatch_2_3 || ste_0_mismatch_3_4);
	en[26] = (ste_0_match_1_3 || ste_0_match_2_4 || ste_0_match_3_5 || ste_0_mismatch_0_2 || ste_0_mismatch_1_3 || ste_0_mismatch_2_4 || ste_0_mismatch_3_5);
	en[27] = (ste_0_match_1_4 || ste_0_match_2_5 || ste_0_match_3_6 || ste_0_mismatch_0_3 || ste_0_mismatch_1_4 || ste_0_mismatch_2_5 || ste_0_mismatch_3_6);
	en[28] = (ste_0_match_4_0);
	en[29] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_mismatch_4_1);
	en[30] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_2 || ste_0_mismatch_3_1 || ste_0_mismatch_4_2);
	en[31] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_2 || ste_0_match_4_3 || ste_0_mismatch_2_1 || ste_0_mismatch_3_2 || ste_0_mismatch_4_3);
	en[32] = start_state;
	en[33] = (ste_0_match_1_2 || ste_0_match_2_3 || ste_0_match_3_4 || ste_0_match_4_5 || ste_0_mismatch_0_1 || ste_0_mismatch_1_2 || ste_0_mismatch_2_3 || ste_0_mismatch_3_4 || ste_0_mismatch_4_5);
	en[34] = (ste_0_match_1_3 || ste_0_match_2_4 || ste_0_match_3_5 || ste_0_match_4_6 || ste_0_mismatch_0_2 || ste_0_mismatch_1_3 || ste_0_mismatch_2_4 || ste_0_mismatch_3_5 || ste_0_mismatch_4_6);
	en[35] = (ste_0_match_5_0);
	en[36] = (ste_0_match_4_0 || ste_0_match_5_1 || ste_0_mismatch_5_1);
	en[37] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_2 || ste_0_mismatch_4_1 || ste_0_mismatch_5_2);
	en[38] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_2 || ste_0_match_5_3 || ste_0_mismatch_3_1 || ste_0_mismatch_4_2 || ste_0_mismatch_5_3);
	en[39] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_2 || ste_0_match_4_3 || ste_0_match_5_4 || ste_0_mismatch_2_1 || ste_0_mismatch_3_2 || ste_0_mismatch_4_3 || ste_0_mismatch_5_4);
	en[40] = start_state;
	en[41] = (ste_0_match_1_2 || ste_0_match_2_3 || ste_0_match_3_4 || ste_0_match_4_5 || ste_0_match_5_6 || ste_0_mismatch_0_1 || ste_0_mismatch_1_2 || ste_0_mismatch_2_3 || ste_0_mismatch_3_4 || ste_0_mismatch_4_5 || ste_0_mismatch_5_6);
	en[42] = (ste_0_match_6_0);
	en[43] = (ste_0_match_5_0 || ste_0_match_6_1 || ste_0_mismatch_6_1);
	en[44] = (ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_2 || ste_0_mismatch_5_1 || ste_0_mismatch_6_2);
	en[45] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_2 || ste_0_match_6_3 || ste_0_mismatch_4_1 || ste_0_mismatch_5_2 || ste_0_mismatch_6_3);
	en[46] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_2 || ste_0_match_5_3 || ste_0_match_6_4 || ste_0_mismatch_3_1 || ste_0_mismatch_4_2 || ste_0_mismatch_5_3 || ste_0_mismatch_6_4);
	en[47] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_2 || ste_0_match_4_3 || ste_0_match_5_4 || ste_0_match_6_5 || ste_0_mismatch_2_1 || ste_0_mismatch_3_2 || ste_0_mismatch_4_3 || ste_0_mismatch_5_4 || ste_0_mismatch_6_5);
	en[48] = start_state;
	en[49] = (ste_0_match_7_0);
	en[50] = (ste_0_match_6_0 || ste_0_match_7_1 || ste_0_mismatch_7_1);
	en[51] = (ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_2 || ste_0_mismatch_6_1 || ste_0_mismatch_7_2);
	en[52] = (ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_2 || ste_0_match_7_3 || ste_0_mismatch_5_1 || ste_0_mismatch_6_2 || ste_0_mismatch_7_3);
	en[53] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_2 || ste_0_match_6_3 || ste_0_match_7_4 || ste_0_mismatch_4_1 || ste_0_mismatch_5_2 || ste_0_mismatch_6_3 || ste_0_mismatch_7_4);
	en[54] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_2 || ste_0_match_5_3 || ste_0_match_6_4 || ste_0_match_7_5 || ste_0_mismatch_3_1 || ste_0_mismatch_4_2 || ste_0_mismatch_5_3 || ste_0_mismatch_6_4 || ste_0_mismatch_7_5);
	en[55] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_2 || ste_0_match_4_3 || ste_0_match_5_4 || ste_0_match_6_5 || ste_0_match_7_6 || ste_0_mismatch_2_1 || ste_0_mismatch_3_2 || ste_0_mismatch_4_3 || ste_0_mismatch_5_4 || ste_0_mismatch_6_5 || ste_0_mismatch_7_6);
	en[56] = (ste_0_match_8_0);
	en[57] = (ste_0_match_7_0 || ste_0_match_8_1 || ste_0_mismatch_8_1);
	en[58] = (ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_2 || ste_0_mismatch_7_1 || ste_0_mismatch_8_2);
	en[59] = (ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_2 || ste_0_match_8_3 || ste_0_mismatch_6_1 || ste_0_mismatch_7_2 || ste_0_mismatch_8_3);
	en[60] = (ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_2 || ste_0_match_7_3 || ste_0_match_8_4 || ste_0_mismatch_5_1 || ste_0_mismatch_6_2 || ste_0_mismatch_7_3 || ste_0_mismatch_8_4);
	en[61] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_2 || ste_0_match_6_3 || ste_0_match_7_4 || ste_0_match_8_5 || ste_0_mismatch_4_1 || ste_0_mismatch_5_2 || ste_0_mismatch_6_3 || ste_0_mismatch_7_4 || ste_0_mismatch_8_5);
	en[62] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_2 || ste_0_match_5_3 || ste_0_match_6_4 || ste_0_match_7_5 || ste_0_match_8_6 || ste_0_mismatch_3_1 || ste_0_mismatch_4_2 || ste_0_mismatch_5_3 || ste_0_mismatch_6_4 || ste_0_mismatch_7_5 || ste_0_mismatch_8_6);
	en[63] = (ste_0_match_9_0);
	en[64] = (ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_9_1);
	en[65] = (ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_2 || ste_0_mismatch_8_1 || ste_0_mismatch_9_2);
	en[66] = (ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_2 || ste_0_match_9_3 || ste_0_mismatch_7_1 || ste_0_mismatch_8_2 || ste_0_mismatch_9_3);
	en[67] = (ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_2 || ste_0_match_8_3 || ste_0_match_9_4 || ste_0_mismatch_6_1 || ste_0_mismatch_7_2 || ste_0_mismatch_8_3 || ste_0_mismatch_9_4);
	en[68] = (ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_2 || ste_0_match_7_3 || ste_0_match_8_4 || ste_0_match_9_5 || ste_0_mismatch_5_1 || ste_0_mismatch_6_2 || ste_0_mismatch_7_3 || ste_0_mismatch_8_4 || ste_0_mismatch_9_5);
	en[69] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_2 || ste_0_match_6_3 || ste_0_match_7_4 || ste_0_match_8_5 || ste_0_match_9_6 || ste_0_mismatch_4_1 || ste_0_mismatch_5_2 || ste_0_mismatch_6_3 || ste_0_mismatch_7_4 || ste_0_mismatch_8_5 || ste_0_mismatch_9_6);
	en[70] = (ste_0_match_10_0);
	en[71] = (ste_0_match_10_1 || ste_0_match_9_0 || ste_0_mismatch_10_1);
	en[72] = (ste_0_match_10_2 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_2 || ste_0_mismatch_9_1);
	en[73] = (ste_0_match_10_3 || ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_2 || ste_0_mismatch_10_3 || ste_0_mismatch_8_1 || ste_0_mismatch_9_2);
	en[74] = (ste_0_match_10_4 || ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_2 || ste_0_match_9_3 || ste_0_mismatch_10_4 || ste_0_mismatch_7_1 || ste_0_mismatch_8_2 || ste_0_mismatch_9_3);
	en[75] = (ste_0_match_10_5 || ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_2 || ste_0_match_8_3 || ste_0_match_9_4 || ste_0_mismatch_10_5 || ste_0_mismatch_6_1 || ste_0_mismatch_7_2 || ste_0_mismatch_8_3 || ste_0_mismatch_9_4);
	en[76] = (ste_0_match_10_6 || ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_2 || ste_0_match_7_3 || ste_0_match_8_4 || ste_0_match_9_5 || ste_0_mismatch_10_6 || ste_0_mismatch_5_1 || ste_0_mismatch_6_2 || ste_0_mismatch_7_3 || ste_0_mismatch_8_4 || ste_0_mismatch_9_5);
	en[77] = (ste_0_match_11_0);
	en[78] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_mismatch_11_1);
	en[79] = (ste_0_match_10_1 || ste_0_match_11_2 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_2);
	en[80] = (ste_0_match_10_2 || ste_0_match_11_3 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_2 || ste_0_mismatch_11_3 || ste_0_mismatch_9_1);
	en[81] = (ste_0_match_10_3 || ste_0_match_11_4 || ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_2 || ste_0_mismatch_10_3 || ste_0_mismatch_11_4 || ste_0_mismatch_8_1 || ste_0_mismatch_9_2);
	en[82] = (ste_0_match_10_4 || ste_0_match_11_5 || ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_2 || ste_0_match_9_3 || ste_0_mismatch_10_4 || ste_0_mismatch_11_5 || ste_0_mismatch_7_1 || ste_0_mismatch_8_2 || ste_0_mismatch_9_3);
	en[83] = (ste_0_match_10_5 || ste_0_match_11_6 || ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_2 || ste_0_match_8_3 || ste_0_match_9_4 || ste_0_mismatch_10_5 || ste_0_mismatch_11_6 || ste_0_mismatch_6_1 || ste_0_mismatch_7_2 || ste_0_mismatch_8_3 || ste_0_mismatch_9_4);
	en[84] = (ste_0_match_12_0);
	en[85] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_mismatch_12_1);
	en[86] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_2 || ste_0_mismatch_11_1 || ste_0_mismatch_12_2);
	en[87] = (ste_0_match_10_1 || ste_0_match_11_2 || ste_0_match_12_3 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_2 || ste_0_mismatch_12_3);
	en[88] = (ste_0_match_10_2 || ste_0_match_11_3 || ste_0_match_12_4 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_2 || ste_0_mismatch_11_3 || ste_0_mismatch_12_4 || ste_0_mismatch_9_1);
	en[89] = (ste_0_match_10_3 || ste_0_match_11_4 || ste_0_match_12_5 || ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_2 || ste_0_mismatch_10_3 || ste_0_mismatch_11_4 || ste_0_mismatch_12_5 || ste_0_mismatch_8_1 || ste_0_mismatch_9_2);
	en[90] = (ste_0_match_10_4 || ste_0_match_11_5 || ste_0_match_12_6 || ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_2 || ste_0_match_9_3 || ste_0_mismatch_10_4 || ste_0_mismatch_11_5 || ste_0_mismatch_12_6 || ste_0_mismatch_7_1 || ste_0_mismatch_8_2 || ste_0_mismatch_9_3);
	en[91] = (ste_0_match_13_0);
	en[92] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_mismatch_13_1);
	en[93] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_2 || ste_0_mismatch_12_1 || ste_0_mismatch_13_2);
	en[94] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_2 || ste_0_match_13_3 || ste_0_mismatch_11_1 || ste_0_mismatch_12_2 || ste_0_mismatch_13_3);
	en[95] = (ste_0_match_10_1 || ste_0_match_11_2 || ste_0_match_12_3 || ste_0_match_13_4 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_2 || ste_0_mismatch_12_3 || ste_0_mismatch_13_4);
	en[96] = (ste_0_match_10_2 || ste_0_match_11_3 || ste_0_match_12_4 || ste_0_match_13_5 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_2 || ste_0_mismatch_11_3 || ste_0_mismatch_12_4 || ste_0_mismatch_13_5 || ste_0_mismatch_9_1);
	en[97] = (ste_0_match_10_3 || ste_0_match_11_4 || ste_0_match_12_5 || ste_0_match_13_6 || ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_2 || ste_0_mismatch_10_3 || ste_0_mismatch_11_4 || ste_0_mismatch_12_5 || ste_0_mismatch_13_6 || ste_0_mismatch_8_1 || ste_0_mismatch_9_2);
	en[98] = (ste_0_match_14_0);
	en[99] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_mismatch_14_1);
	en[100] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_2 || ste_0_mismatch_13_1 || ste_0_mismatch_14_2);
	en[101] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_2 || ste_0_match_14_3 || ste_0_mismatch_12_1 || ste_0_mismatch_13_2 || ste_0_mismatch_14_3);
	en[102] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_2 || ste_0_match_13_3 || ste_0_match_14_4 || ste_0_mismatch_11_1 || ste_0_mismatch_12_2 || ste_0_mismatch_13_3 || ste_0_mismatch_14_4);
	en[103] = (ste_0_match_10_1 || ste_0_match_11_2 || ste_0_match_12_3 || ste_0_match_13_4 || ste_0_match_14_5 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_2 || ste_0_mismatch_12_3 || ste_0_mismatch_13_4 || ste_0_mismatch_14_5);
	en[104] = (ste_0_match_10_2 || ste_0_match_11_3 || ste_0_match_12_4 || ste_0_match_13_5 || ste_0_match_14_6 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_2 || ste_0_mismatch_11_3 || ste_0_mismatch_12_4 || ste_0_mismatch_13_5 || ste_0_mismatch_14_6 || ste_0_mismatch_9_1);
	en[105] = (ste_0_match_15_0);
	en[106] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_mismatch_15_1);
	en[107] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_2 || ste_0_mismatch_14_1 || ste_0_mismatch_15_2);
	en[108] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_2 || ste_0_match_15_3 || ste_0_mismatch_13_1 || ste_0_mismatch_14_2 || ste_0_mismatch_15_3);
	en[109] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_2 || ste_0_match_14_3 || ste_0_match_15_4 || ste_0_mismatch_12_1 || ste_0_mismatch_13_2 || ste_0_mismatch_14_3 || ste_0_mismatch_15_4);
	en[110] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_2 || ste_0_match_13_3 || ste_0_match_14_4 || ste_0_match_15_5 || ste_0_mismatch_11_1 || ste_0_mismatch_12_2 || ste_0_mismatch_13_3 || ste_0_mismatch_14_4 || ste_0_mismatch_15_5);
	en[111] = (ste_0_match_10_1 || ste_0_match_11_2 || ste_0_match_12_3 || ste_0_match_13_4 || ste_0_match_14_5 || ste_0_match_15_6 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_2 || ste_0_mismatch_12_3 || ste_0_mismatch_13_4 || ste_0_mismatch_14_5 || ste_0_mismatch_15_6);
	en[112] = (ste_0_match_16_0);
	en[113] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_mismatch_16_1);
	en[114] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_2 || ste_0_mismatch_15_1 || ste_0_mismatch_16_2);
	en[115] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_2 || ste_0_match_16_3 || ste_0_mismatch_14_1 || ste_0_mismatch_15_2 || ste_0_mismatch_16_3);
	en[116] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_2 || ste_0_match_15_3 || ste_0_match_16_4 || ste_0_mismatch_13_1 || ste_0_mismatch_14_2 || ste_0_mismatch_15_3 || ste_0_mismatch_16_4);
	en[117] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_2 || ste_0_match_14_3 || ste_0_match_15_4 || ste_0_match_16_5 || ste_0_mismatch_12_1 || ste_0_mismatch_13_2 || ste_0_mismatch_14_3 || ste_0_mismatch_15_4 || ste_0_mismatch_16_5);
	en[118] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_2 || ste_0_match_13_3 || ste_0_match_14_4 || ste_0_match_15_5 || ste_0_match_16_6 || ste_0_mismatch_11_1 || ste_0_mismatch_12_2 || ste_0_mismatch_13_3 || ste_0_mismatch_14_4 || ste_0_mismatch_15_5 || ste_0_mismatch_16_6);
	en[119] = (ste_0_match_17_0);
	en[120] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_mismatch_17_1);
	en[121] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_2 || ste_0_mismatch_16_1 || ste_0_mismatch_17_2);
	en[122] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_2 || ste_0_match_17_3 || ste_0_mismatch_15_1 || ste_0_mismatch_16_2 || ste_0_mismatch_17_3);
	en[123] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_2 || ste_0_match_16_3 || ste_0_match_17_4 || ste_0_mismatch_14_1 || ste_0_mismatch_15_2 || ste_0_mismatch_16_3 || ste_0_mismatch_17_4);
	en[124] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_2 || ste_0_match_15_3 || ste_0_match_16_4 || ste_0_match_17_5 || ste_0_mismatch_13_1 || ste_0_mismatch_14_2 || ste_0_mismatch_15_3 || ste_0_mismatch_16_4 || ste_0_mismatch_17_5);
	en[125] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_2 || ste_0_match_14_3 || ste_0_match_15_4 || ste_0_match_16_5 || ste_0_match_17_6 || ste_0_mismatch_12_1 || ste_0_mismatch_13_2 || ste_0_mismatch_14_3 || ste_0_mismatch_15_4 || ste_0_mismatch_16_5 || ste_0_mismatch_17_6);
	en[126] = (ste_0_match_18_0);
	en[127] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_mismatch_18_1);
	en[128] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_2 || ste_0_mismatch_17_1 || ste_0_mismatch_18_2);
	en[129] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_2 || ste_0_match_18_3 || ste_0_mismatch_16_1 || ste_0_mismatch_17_2 || ste_0_mismatch_18_3);
	en[130] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_2 || ste_0_match_17_3 || ste_0_match_18_4 || ste_0_mismatch_15_1 || ste_0_mismatch_16_2 || ste_0_mismatch_17_3 || ste_0_mismatch_18_4);
	en[131] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_2 || ste_0_match_16_3 || ste_0_match_17_4 || ste_0_match_18_5 || ste_0_mismatch_14_1 || ste_0_mismatch_15_2 || ste_0_mismatch_16_3 || ste_0_mismatch_17_4 || ste_0_mismatch_18_5);
	en[132] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_2 || ste_0_match_15_3 || ste_0_match_16_4 || ste_0_match_17_5 || ste_0_match_18_6 || ste_0_mismatch_13_1 || ste_0_mismatch_14_2 || ste_0_mismatch_15_3 || ste_0_mismatch_16_4 || ste_0_mismatch_17_5 || ste_0_mismatch_18_6);
	en[133] = (ste_0_match_19_0);
	en[134] = (ste_0_match_18_0 || ste_0_match_19_1 || ste_0_mismatch_19_1);
	en[135] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_match_19_2 || ste_0_mismatch_18_1 || ste_0_mismatch_19_2);
	en[136] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_2 || ste_0_match_19_3 || ste_0_mismatch_17_1 || ste_0_mismatch_18_2 || ste_0_mismatch_19_3);
	en[137] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_2 || ste_0_match_18_3 || ste_0_match_19_4 || ste_0_mismatch_16_1 || ste_0_mismatch_17_2 || ste_0_mismatch_18_3 || ste_0_mismatch_19_4);
	en[138] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_2 || ste_0_match_17_3 || ste_0_match_18_4 || ste_0_match_19_5 || ste_0_mismatch_15_1 || ste_0_mismatch_16_2 || ste_0_mismatch_17_3 || ste_0_mismatch_18_4 || ste_0_mismatch_19_5);
	en[139] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_2 || ste_0_match_16_3 || ste_0_match_17_4 || ste_0_match_18_5 || ste_0_match_19_6 || ste_0_mismatch_14_1 || ste_0_mismatch_15_2 || ste_0_mismatch_16_3 || ste_0_mismatch_17_4 || ste_0_mismatch_18_5 || ste_0_mismatch_19_6);
	en[140] = (ste_0_match_20_0);
	en[141] = (ste_0_match_19_0 || ste_0_match_20_1 || ste_0_mismatch_20_1);
	en[142] = (ste_0_match_18_0 || ste_0_match_19_1 || ste_0_match_20_2 || ste_0_mismatch_19_1 || ste_0_mismatch_20_2);
	en[143] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_match_19_2 || ste_0_match_20_3 || ste_0_mismatch_18_1 || ste_0_mismatch_19_2 || ste_0_mismatch_20_3);
	en[144] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_2 || ste_0_match_19_3 || ste_0_match_20_4 || ste_0_mismatch_17_1 || ste_0_mismatch_18_2 || ste_0_mismatch_19_3 || ste_0_mismatch_20_4);
	en[145] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_2 || ste_0_match_18_3 || ste_0_match_19_4 || ste_0_match_20_5 || ste_0_mismatch_16_1 || ste_0_mismatch_17_2 || ste_0_mismatch_18_3 || ste_0_mismatch_19_4 || ste_0_mismatch_20_5);
	en[146] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_2 || ste_0_match_17_3 || ste_0_match_18_4 || ste_0_match_19_5 || ste_0_match_20_6 || ste_0_mismatch_15_1 || ste_0_mismatch_16_2 || ste_0_mismatch_17_3 || ste_0_mismatch_18_4 || ste_0_mismatch_19_5 || ste_0_mismatch_20_6);
	en[147] = (ste_0_match_21_0);
	en[148] = (ste_0_match_20_0 || ste_0_match_21_1 || ste_0_mismatch_21_1);
	en[149] = (ste_0_match_19_0 || ste_0_match_20_1 || ste_0_match_21_2 || ste_0_mismatch_20_1 || ste_0_mismatch_21_2);
	en[150] = (ste_0_match_18_0 || ste_0_match_19_1 || ste_0_match_20_2 || ste_0_match_21_3 || ste_0_mismatch_19_1 || ste_0_mismatch_20_2 || ste_0_mismatch_21_3);
	en[151] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_match_19_2 || ste_0_match_20_3 || ste_0_match_21_4 || ste_0_mismatch_18_1 || ste_0_mismatch_19_2 || ste_0_mismatch_20_3 || ste_0_mismatch_21_4);
	en[152] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_2 || ste_0_match_19_3 || ste_0_match_20_4 || ste_0_match_21_5 || ste_0_mismatch_17_1 || ste_0_mismatch_18_2 || ste_0_mismatch_19_3 || ste_0_mismatch_20_4 || ste_0_mismatch_21_5);
	en[153] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_2 || ste_0_match_18_3 || ste_0_match_19_4 || ste_0_match_20_5 || ste_0_match_21_6 || ste_0_mismatch_16_1 || ste_0_mismatch_17_2 || ste_0_mismatch_18_3 || ste_0_mismatch_19_4 || ste_0_mismatch_20_5 || ste_0_mismatch_21_6);
	en[154] = (ste_0_match_22_0);
	en[155] = (ste_0_match_21_0 || ste_0_match_22_1 || ste_0_mismatch_22_1);
	en[156] = (ste_0_match_20_0 || ste_0_match_21_1 || ste_0_match_22_2 || ste_0_mismatch_21_1 || ste_0_mismatch_22_2);
	en[157] = (ste_0_match_19_0 || ste_0_match_20_1 || ste_0_match_21_2 || ste_0_match_22_3 || ste_0_mismatch_20_1 || ste_0_mismatch_21_2 || ste_0_mismatch_22_3);
	en[158] = (ste_0_match_18_0 || ste_0_match_19_1 || ste_0_match_20_2 || ste_0_match_21_3 || ste_0_match_22_4 || ste_0_mismatch_19_1 || ste_0_mismatch_20_2 || ste_0_mismatch_21_3 || ste_0_mismatch_22_4);
	en[159] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_match_19_2 || ste_0_match_20_3 || ste_0_match_21_4 || ste_0_match_22_5 || ste_0_mismatch_18_1 || ste_0_mismatch_19_2 || ste_0_mismatch_20_3 || ste_0_mismatch_21_4 || ste_0_mismatch_22_5);
	en[160] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_2 || ste_0_match_19_3 || ste_0_match_20_4 || ste_0_match_21_5 || ste_0_match_22_6 || ste_0_mismatch_17_1 || ste_0_mismatch_18_2 || ste_0_mismatch_19_3 || ste_0_mismatch_20_4 || ste_0_mismatch_21_5 || ste_0_mismatch_22_6);

	en[161] = start_state;
	en[162] = (ste_0_mismatch_0_1);
	en[163] = (ste_0_mismatch_0_2);
	en[164] = (ste_0_mismatch_0_3);
	en[165] = (ste_0_mismatch_0_4);
	en[166] = (ste_0_mismatch_0_5);
	en[167] = start_state;
	en[168] = (ste_0_match_1_1 || ste_0_mismatch_0_1 || ste_0_mismatch_1_1);
	en[169] = (ste_0_match_1_2 || ste_0_mismatch_0_2 || ste_0_mismatch_1_2);
	en[170] = (ste_0_match_1_3 || ste_0_mismatch_0_3 || ste_0_mismatch_1_3);
	en[171] = (ste_0_match_1_4 || ste_0_mismatch_0_4 || ste_0_mismatch_1_4);
	en[172] = (ste_0_match_1_5 || ste_0_mismatch_0_5 || ste_0_mismatch_1_5);
	en[173] = (ste_0_match_1_0 || ste_0_match_2_0);
	en[174] = (ste_0_match_1_1 || ste_0_match_2_1 || ste_0_mismatch_1_1 || ste_0_mismatch_2_1);
	en[175] = (ste_0_match_1_2 || ste_0_match_2_2 || ste_0_mismatch_0_1 || ste_0_mismatch_1_2 || ste_0_mismatch_2_2);
	en[176] = (ste_0_match_1_3 || ste_0_match_2_3 || ste_0_mismatch_0_2 || ste_0_mismatch_1_3 || ste_0_mismatch_2_3);
	en[177] = (ste_0_match_1_4 || ste_0_match_2_4 || ste_0_mismatch_0_3 || ste_0_mismatch_1_4 || ste_0_mismatch_2_4);
	en[178] = (ste_0_match_1_5 || ste_0_match_2_5 || ste_0_mismatch_0_4 || ste_0_mismatch_1_5 || ste_0_mismatch_2_5);
	en[179] = (ste_0_match_2_0 || ste_0_match_3_0);
	en[180] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_1 || ste_0_mismatch_2_1 || ste_0_mismatch_3_1);
	en[181] = (ste_0_match_1_1 || ste_0_match_2_2 || ste_0_match_3_2 || ste_0_mismatch_1_1 || ste_0_mismatch_2_2 || ste_0_mismatch_3_2);
	en[182] = (ste_0_match_1_2 || ste_0_match_2_3 || ste_0_match_3_3 || ste_0_mismatch_0_1 || ste_0_mismatch_1_2 || ste_0_mismatch_2_3 || ste_0_mismatch_3_3);
	en[183] = (ste_0_match_1_3 || ste_0_match_2_4 || ste_0_match_3_4 || ste_0_mismatch_0_2 || ste_0_mismatch_1_3 || ste_0_mismatch_2_4 || ste_0_mismatch_3_4);
	en[184] = (ste_0_match_1_4 || ste_0_match_2_5 || ste_0_match_3_5 || ste_0_mismatch_0_3 || ste_0_mismatch_1_4 || ste_0_mismatch_2_5 || ste_0_mismatch_3_5);
	en[185] = (ste_0_match_3_0 || ste_0_match_4_0);
	en[186] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_1 || ste_0_mismatch_3_1 || ste_0_mismatch_4_1);
	en[187] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_2 || ste_0_match_4_2 || ste_0_mismatch_2_1 || ste_0_mismatch_3_2 || ste_0_mismatch_4_2);
	en[188] = (ste_0_match_1_1 || ste_0_match_2_2 || ste_0_match_3_3 || ste_0_match_4_3 || ste_0_mismatch_1_1 || ste_0_mismatch_2_2 || ste_0_mismatch_3_3 || ste_0_mismatch_4_3);
	en[189] = (ste_0_match_1_2 || ste_0_match_2_3 || ste_0_match_3_4 || ste_0_match_4_4 || ste_0_mismatch_0_1 || ste_0_mismatch_1_2 || ste_0_mismatch_2_3 || ste_0_mismatch_3_4 || ste_0_mismatch_4_4);
	en[190] = (ste_0_match_1_3 || ste_0_match_2_4 || ste_0_match_3_5 || ste_0_match_4_5 || ste_0_mismatch_0_2 || ste_0_mismatch_1_3 || ste_0_mismatch_2_4 || ste_0_mismatch_3_5 || ste_0_mismatch_4_5);
	en[191] = (ste_0_match_4_0 || ste_0_match_5_0);
	en[192] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_1 || ste_0_mismatch_4_1 || ste_0_mismatch_5_1);
	en[193] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_2 || ste_0_match_5_2 || ste_0_mismatch_3_1 || ste_0_mismatch_4_2 || ste_0_mismatch_5_2);
	en[194] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_2 || ste_0_match_4_3 || ste_0_match_5_3 || ste_0_mismatch_2_1 || ste_0_mismatch_3_2 || ste_0_mismatch_4_3 || ste_0_mismatch_5_3);
	en[195] = (ste_0_match_1_1 || ste_0_match_2_2 || ste_0_match_3_3 || ste_0_match_4_4 || ste_0_match_5_4 || ste_0_mismatch_1_1 || ste_0_mismatch_2_2 || ste_0_mismatch_3_3 || ste_0_mismatch_4_4 || ste_0_mismatch_5_4);
	en[196] = (ste_0_match_1_2 || ste_0_match_2_3 || ste_0_match_3_4 || ste_0_match_4_5 || ste_0_match_5_5 || ste_0_mismatch_0_1 || ste_0_mismatch_1_2 || ste_0_mismatch_2_3 || ste_0_mismatch_3_4 || ste_0_mismatch_4_5 || ste_0_mismatch_5_5);
	en[197] = (ste_0_match_5_0 || ste_0_match_6_0);
	en[198] = (ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_1 || ste_0_mismatch_5_1 || ste_0_mismatch_6_1);
	en[199] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_2 || ste_0_match_6_2 || ste_0_mismatch_4_1 || ste_0_mismatch_5_2 || ste_0_mismatch_6_2);
	en[200] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_2 || ste_0_match_5_3 || ste_0_match_6_3 || ste_0_mismatch_3_1 || ste_0_mismatch_4_2 || ste_0_mismatch_5_3 || ste_0_mismatch_6_3);
	en[201] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_2 || ste_0_match_4_3 || ste_0_match_5_4 || ste_0_match_6_4 || ste_0_mismatch_2_1 || ste_0_mismatch_3_2 || ste_0_mismatch_4_3 || ste_0_mismatch_5_4 || ste_0_mismatch_6_4);
	en[202] = (ste_0_match_1_1 || ste_0_match_2_2 || ste_0_match_3_3 || ste_0_match_4_4 || ste_0_match_5_5 || ste_0_match_6_5 || ste_0_mismatch_1_1 || ste_0_mismatch_2_2 || ste_0_mismatch_3_3 || ste_0_mismatch_4_4 || ste_0_mismatch_5_5 || ste_0_mismatch_6_5);
	en[203] = (ste_0_match_6_0 || ste_0_match_7_0);
	en[204] = (ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_1 || ste_0_mismatch_6_1 || ste_0_mismatch_7_1);
	en[205] = (ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_2 || ste_0_match_7_2 || ste_0_mismatch_5_1 || ste_0_mismatch_6_2 || ste_0_mismatch_7_2);
	en[206] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_2 || ste_0_match_6_3 || ste_0_match_7_3 || ste_0_mismatch_4_1 || ste_0_mismatch_5_2 || ste_0_mismatch_6_3 || ste_0_mismatch_7_3);
	en[207] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_2 || ste_0_match_5_3 || ste_0_match_6_4 || ste_0_match_7_4 || ste_0_mismatch_3_1 || ste_0_mismatch_4_2 || ste_0_mismatch_5_3 || ste_0_mismatch_6_4 || ste_0_mismatch_7_4);
	en[208] = (ste_0_match_1_0 || ste_0_match_2_1 || ste_0_match_3_2 || ste_0_match_4_3 || ste_0_match_5_4 || ste_0_match_6_5 || ste_0_match_7_5 || ste_0_mismatch_2_1 || ste_0_mismatch_3_2 || ste_0_mismatch_4_3 || ste_0_mismatch_5_4 || ste_0_mismatch_6_5 || ste_0_mismatch_7_5);
	en[209] = (ste_0_match_7_0 || ste_0_match_8_0);
	en[210] = (ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_1 || ste_0_mismatch_7_1 || ste_0_mismatch_8_1);
	en[211] = (ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_2 || ste_0_match_8_2 || ste_0_mismatch_6_1 || ste_0_mismatch_7_2 || ste_0_mismatch_8_2);
	en[212] = (ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_2 || ste_0_match_7_3 || ste_0_match_8_3 || ste_0_mismatch_5_1 || ste_0_mismatch_6_2 || ste_0_mismatch_7_3 || ste_0_mismatch_8_3);
	en[213] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_2 || ste_0_match_6_3 || ste_0_match_7_4 || ste_0_match_8_4 || ste_0_mismatch_4_1 || ste_0_mismatch_5_2 || ste_0_mismatch_6_3 || ste_0_mismatch_7_4 || ste_0_mismatch_8_4);
	en[214] = (ste_0_match_2_0 || ste_0_match_3_1 || ste_0_match_4_2 || ste_0_match_5_3 || ste_0_match_6_4 || ste_0_match_7_5 || ste_0_match_8_5 || ste_0_mismatch_3_1 || ste_0_mismatch_4_2 || ste_0_mismatch_5_3 || ste_0_mismatch_6_4 || ste_0_mismatch_7_5 || ste_0_mismatch_8_5);
	en[215] = (ste_0_match_8_0 || ste_0_match_9_0);
	en[216] = (ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_1 || ste_0_mismatch_8_1 || ste_0_mismatch_9_1);
	en[217] = (ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_2 || ste_0_match_9_2 || ste_0_mismatch_7_1 || ste_0_mismatch_8_2 || ste_0_mismatch_9_2);
	en[218] = (ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_2 || ste_0_match_8_3 || ste_0_match_9_3 || ste_0_mismatch_6_1 || ste_0_mismatch_7_2 || ste_0_mismatch_8_3 || ste_0_mismatch_9_3);
	en[219] = (ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_2 || ste_0_match_7_3 || ste_0_match_8_4 || ste_0_match_9_4 || ste_0_mismatch_5_1 || ste_0_mismatch_6_2 || ste_0_mismatch_7_3 || ste_0_mismatch_8_4 || ste_0_mismatch_9_4);
	en[220] = (ste_0_match_3_0 || ste_0_match_4_1 || ste_0_match_5_2 || ste_0_match_6_3 || ste_0_match_7_4 || ste_0_match_8_5 || ste_0_match_9_5 || ste_0_mismatch_4_1 || ste_0_mismatch_5_2 || ste_0_mismatch_6_3 || ste_0_mismatch_7_4 || ste_0_mismatch_8_5 || ste_0_mismatch_9_5);
	en[221] = (ste_0_match_10_0 || ste_0_match_9_0);
	en[222] = (ste_0_match_10_1 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_1 || ste_0_mismatch_9_1);
	en[223] = (ste_0_match_10_2 || ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_2 || ste_0_mismatch_10_2 || ste_0_mismatch_8_1 || ste_0_mismatch_9_2);
	en[224] = (ste_0_match_10_3 || ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_2 || ste_0_match_9_3 || ste_0_mismatch_10_3 || ste_0_mismatch_7_1 || ste_0_mismatch_8_2 || ste_0_mismatch_9_3);
	en[225] = (ste_0_match_10_4 || ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_2 || ste_0_match_8_3 || ste_0_match_9_4 || ste_0_mismatch_10_4 || ste_0_mismatch_6_1 || ste_0_mismatch_7_2 || ste_0_mismatch_8_3 || ste_0_mismatch_9_4);
	en[226] = (ste_0_match_10_5 || ste_0_match_4_0 || ste_0_match_5_1 || ste_0_match_6_2 || ste_0_match_7_3 || ste_0_match_8_4 || ste_0_match_9_5 || ste_0_mismatch_10_5 || ste_0_mismatch_5_1 || ste_0_mismatch_6_2 || ste_0_mismatch_7_3 || ste_0_mismatch_8_4 || ste_0_mismatch_9_5);
	en[227] = (ste_0_match_10_0 || ste_0_match_11_0);
	en[228] = (ste_0_match_10_1 || ste_0_match_11_1 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_1);
	en[229] = (ste_0_match_10_2 || ste_0_match_11_2 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_2 || ste_0_mismatch_11_2 || ste_0_mismatch_9_1);
	en[230] = (ste_0_match_10_3 || ste_0_match_11_3 || ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_2 || ste_0_mismatch_10_3 || ste_0_mismatch_11_3 || ste_0_mismatch_8_1 || ste_0_mismatch_9_2);
	en[231] = (ste_0_match_10_4 || ste_0_match_11_4 || ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_2 || ste_0_match_9_3 || ste_0_mismatch_10_4 || ste_0_mismatch_11_4 || ste_0_mismatch_7_1 || ste_0_mismatch_8_2 || ste_0_mismatch_9_3);
	en[232] = (ste_0_match_10_5 || ste_0_match_11_5 || ste_0_match_5_0 || ste_0_match_6_1 || ste_0_match_7_2 || ste_0_match_8_3 || ste_0_match_9_4 || ste_0_mismatch_10_5 || ste_0_mismatch_11_5 || ste_0_mismatch_6_1 || ste_0_mismatch_7_2 || ste_0_mismatch_8_3 || ste_0_mismatch_9_4);
	en[233] = (ste_0_match_11_0 || ste_0_match_12_0);
	en[234] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_1 || ste_0_mismatch_11_1 || ste_0_mismatch_12_1);
	en[235] = (ste_0_match_10_1 || ste_0_match_11_2 || ste_0_match_12_2 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_2 || ste_0_mismatch_12_2);
	en[236] = (ste_0_match_10_2 || ste_0_match_11_3 || ste_0_match_12_3 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_2 || ste_0_mismatch_11_3 || ste_0_mismatch_12_3 || ste_0_mismatch_9_1);
	en[237] = (ste_0_match_10_3 || ste_0_match_11_4 || ste_0_match_12_4 || ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_2 || ste_0_mismatch_10_3 || ste_0_mismatch_11_4 || ste_0_mismatch_12_4 || ste_0_mismatch_8_1 || ste_0_mismatch_9_2);
	en[238] = (ste_0_match_10_4 || ste_0_match_11_5 || ste_0_match_12_5 || ste_0_match_6_0 || ste_0_match_7_1 || ste_0_match_8_2 || ste_0_match_9_3 || ste_0_mismatch_10_4 || ste_0_mismatch_11_5 || ste_0_mismatch_12_5 || ste_0_mismatch_7_1 || ste_0_mismatch_8_2 || ste_0_mismatch_9_3);
	en[239] = (ste_0_match_12_0 || ste_0_match_13_0);
	en[240] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_1 || ste_0_mismatch_12_1 || ste_0_mismatch_13_1);
	en[241] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_2 || ste_0_match_13_2 || ste_0_mismatch_11_1 || ste_0_mismatch_12_2 || ste_0_mismatch_13_2);
	en[242] = (ste_0_match_10_1 || ste_0_match_11_2 || ste_0_match_12_3 || ste_0_match_13_3 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_2 || ste_0_mismatch_12_3 || ste_0_mismatch_13_3);
	en[243] = (ste_0_match_10_2 || ste_0_match_11_3 || ste_0_match_12_4 || ste_0_match_13_4 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_2 || ste_0_mismatch_11_3 || ste_0_mismatch_12_4 || ste_0_mismatch_13_4 || ste_0_mismatch_9_1);
	en[244] = (ste_0_match_10_3 || ste_0_match_11_4 || ste_0_match_12_5 || ste_0_match_13_5 || ste_0_match_7_0 || ste_0_match_8_1 || ste_0_match_9_2 || ste_0_mismatch_10_3 || ste_0_mismatch_11_4 || ste_0_mismatch_12_5 || ste_0_mismatch_13_5 || ste_0_mismatch_8_1 || ste_0_mismatch_9_2);
	en[245] = (ste_0_match_13_0 || ste_0_match_14_0);
	en[246] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_1 || ste_0_mismatch_13_1 || ste_0_mismatch_14_1);
	en[247] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_2 || ste_0_match_14_2 || ste_0_mismatch_12_1 || ste_0_mismatch_13_2 || ste_0_mismatch_14_2);
	en[248] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_2 || ste_0_match_13_3 || ste_0_match_14_3 || ste_0_mismatch_11_1 || ste_0_mismatch_12_2 || ste_0_mismatch_13_3 || ste_0_mismatch_14_3);
	en[249] = (ste_0_match_10_1 || ste_0_match_11_2 || ste_0_match_12_3 || ste_0_match_13_4 || ste_0_match_14_4 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_2 || ste_0_mismatch_12_3 || ste_0_mismatch_13_4 || ste_0_mismatch_14_4);
	en[250] = (ste_0_match_10_2 || ste_0_match_11_3 || ste_0_match_12_4 || ste_0_match_13_5 || ste_0_match_14_5 || ste_0_match_8_0 || ste_0_match_9_1 || ste_0_mismatch_10_2 || ste_0_mismatch_11_3 || ste_0_mismatch_12_4 || ste_0_mismatch_13_5 || ste_0_mismatch_14_5 || ste_0_mismatch_9_1);
	en[251] = (ste_0_match_14_0 || ste_0_match_15_0);
	en[252] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_1 || ste_0_mismatch_14_1 || ste_0_mismatch_15_1);
	en[253] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_2 || ste_0_match_15_2 || ste_0_mismatch_13_1 || ste_0_mismatch_14_2 || ste_0_mismatch_15_2);
	en[254] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_2 || ste_0_match_14_3 || ste_0_match_15_3 || ste_0_mismatch_12_1 || ste_0_mismatch_13_2 || ste_0_mismatch_14_3 || ste_0_mismatch_15_3);
	en[255] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_2 || ste_0_match_13_3 || ste_0_match_14_4 || ste_0_match_15_4 || ste_0_mismatch_11_1 || ste_0_mismatch_12_2 || ste_0_mismatch_13_3 || ste_0_mismatch_14_4 || ste_0_mismatch_15_4);
	en[256] = (ste_0_match_10_1 || ste_0_match_11_2 || ste_0_match_12_3 || ste_0_match_13_4 || ste_0_match_14_5 || ste_0_match_15_5 || ste_0_match_9_0 || ste_0_mismatch_10_1 || ste_0_mismatch_11_2 || ste_0_mismatch_12_3 || ste_0_mismatch_13_4 || ste_0_mismatch_14_5 || ste_0_mismatch_15_5);
	en[257] = (ste_0_match_15_0 || ste_0_match_16_0);
	en[258] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_1 || ste_0_mismatch_15_1 || ste_0_mismatch_16_1);
	en[259] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_2 || ste_0_match_16_2 || ste_0_mismatch_14_1 || ste_0_mismatch_15_2 || ste_0_mismatch_16_2);
	en[260] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_2 || ste_0_match_15_3 || ste_0_match_16_3 || ste_0_mismatch_13_1 || ste_0_mismatch_14_2 || ste_0_mismatch_15_3 || ste_0_mismatch_16_3);
	en[261] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_2 || ste_0_match_14_3 || ste_0_match_15_4 || ste_0_match_16_4 || ste_0_mismatch_12_1 || ste_0_mismatch_13_2 || ste_0_mismatch_14_3 || ste_0_mismatch_15_4 || ste_0_mismatch_16_4);
	en[262] = (ste_0_match_10_0 || ste_0_match_11_1 || ste_0_match_12_2 || ste_0_match_13_3 || ste_0_match_14_4 || ste_0_match_15_5 || ste_0_match_16_5 || ste_0_mismatch_11_1 || ste_0_mismatch_12_2 || ste_0_mismatch_13_3 || ste_0_mismatch_14_4 || ste_0_mismatch_15_5 || ste_0_mismatch_16_5);
	en[263] = (ste_0_match_16_0 || ste_0_match_17_0);
	en[264] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_1 || ste_0_mismatch_16_1 || ste_0_mismatch_17_1);
	en[265] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_2 || ste_0_match_17_2 || ste_0_mismatch_15_1 || ste_0_mismatch_16_2 || ste_0_mismatch_17_2);
	en[266] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_2 || ste_0_match_16_3 || ste_0_match_17_3 || ste_0_mismatch_14_1 || ste_0_mismatch_15_2 || ste_0_mismatch_16_3 || ste_0_mismatch_17_3);
	en[267] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_2 || ste_0_match_15_3 || ste_0_match_16_4 || ste_0_match_17_4 || ste_0_mismatch_13_1 || ste_0_mismatch_14_2 || ste_0_mismatch_15_3 || ste_0_mismatch_16_4 || ste_0_mismatch_17_4);
	en[268] = (ste_0_match_11_0 || ste_0_match_12_1 || ste_0_match_13_2 || ste_0_match_14_3 || ste_0_match_15_4 || ste_0_match_16_5 || ste_0_match_17_5 || ste_0_mismatch_12_1 || ste_0_mismatch_13_2 || ste_0_mismatch_14_3 || ste_0_mismatch_15_4 || ste_0_mismatch_16_5 || ste_0_mismatch_17_5);
	en[269] = (ste_0_match_17_0 || ste_0_match_18_0);
	en[270] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_1 || ste_0_mismatch_17_1 || ste_0_mismatch_18_1);
	en[271] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_2 || ste_0_match_18_2 || ste_0_mismatch_16_1 || ste_0_mismatch_17_2 || ste_0_mismatch_18_2);
	en[272] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_2 || ste_0_match_17_3 || ste_0_match_18_3 || ste_0_mismatch_15_1 || ste_0_mismatch_16_2 || ste_0_mismatch_17_3 || ste_0_mismatch_18_3);
	en[273] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_2 || ste_0_match_16_3 || ste_0_match_17_4 || ste_0_match_18_4 || ste_0_mismatch_14_1 || ste_0_mismatch_15_2 || ste_0_mismatch_16_3 || ste_0_mismatch_17_4 || ste_0_mismatch_18_4);
	en[274] = (ste_0_match_12_0 || ste_0_match_13_1 || ste_0_match_14_2 || ste_0_match_15_3 || ste_0_match_16_4 || ste_0_match_17_5 || ste_0_match_18_5 || ste_0_mismatch_13_1 || ste_0_mismatch_14_2 || ste_0_mismatch_15_3 || ste_0_mismatch_16_4 || ste_0_mismatch_17_5 || ste_0_mismatch_18_5);
	en[275] = (ste_0_match_18_0 || ste_0_match_19_0);
	en[276] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_match_19_1 || ste_0_mismatch_18_1 || ste_0_mismatch_19_1);
	en[277] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_2 || ste_0_match_19_2 || ste_0_mismatch_17_1 || ste_0_mismatch_18_2 || ste_0_mismatch_19_2);
	en[278] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_2 || ste_0_match_18_3 || ste_0_match_19_3 || ste_0_mismatch_16_1 || ste_0_mismatch_17_2 || ste_0_mismatch_18_3 || ste_0_mismatch_19_3);
	en[279] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_2 || ste_0_match_17_3 || ste_0_match_18_4 || ste_0_match_19_4 || ste_0_mismatch_15_1 || ste_0_mismatch_16_2 || ste_0_mismatch_17_3 || ste_0_mismatch_18_4 || ste_0_mismatch_19_4);
	en[280] = (ste_0_match_13_0 || ste_0_match_14_1 || ste_0_match_15_2 || ste_0_match_16_3 || ste_0_match_17_4 || ste_0_match_18_5 || ste_0_match_19_5 || ste_0_mismatch_14_1 || ste_0_mismatch_15_2 || ste_0_mismatch_16_3 || ste_0_mismatch_17_4 || ste_0_mismatch_18_5 || ste_0_mismatch_19_5);
	en[281] = (ste_0_match_19_0 || ste_0_match_20_0);
	en[282] = (ste_0_match_18_0 || ste_0_match_19_1 || ste_0_match_20_1 || ste_0_mismatch_19_1 || ste_0_mismatch_20_1);
	en[283] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_match_19_2 || ste_0_match_20_2 || ste_0_mismatch_18_1 || ste_0_mismatch_19_2 || ste_0_mismatch_20_2);
	en[284] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_2 || ste_0_match_19_3 || ste_0_match_20_3 || ste_0_mismatch_17_1 || ste_0_mismatch_18_2 || ste_0_mismatch_19_3 || ste_0_mismatch_20_3);
	en[285] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_2 || ste_0_match_18_3 || ste_0_match_19_4 || ste_0_match_20_4 || ste_0_mismatch_16_1 || ste_0_mismatch_17_2 || ste_0_mismatch_18_3 || ste_0_mismatch_19_4 || ste_0_mismatch_20_4);
	en[286] = (ste_0_match_14_0 || ste_0_match_15_1 || ste_0_match_16_2 || ste_0_match_17_3 || ste_0_match_18_4 || ste_0_match_19_5 || ste_0_match_20_5 || ste_0_mismatch_15_1 || ste_0_mismatch_16_2 || ste_0_mismatch_17_3 || ste_0_mismatch_18_4 || ste_0_mismatch_19_5 || ste_0_mismatch_20_5);
	en[287] = (ste_0_match_20_0 || ste_0_match_21_0);
	en[288] = (ste_0_match_19_0 || ste_0_match_20_1 || ste_0_match_21_1 || ste_0_mismatch_20_1 || ste_0_mismatch_21_1);
	en[289] = (ste_0_match_18_0 || ste_0_match_19_1 || ste_0_match_20_2 || ste_0_match_21_2 || ste_0_mismatch_19_1 || ste_0_mismatch_20_2 || ste_0_mismatch_21_2);
	en[290] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_match_19_2 || ste_0_match_20_3 || ste_0_match_21_3 || ste_0_mismatch_18_1 || ste_0_mismatch_19_2 || ste_0_mismatch_20_3 || ste_0_mismatch_21_3);
	en[291] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_2 || ste_0_match_19_3 || ste_0_match_20_4 || ste_0_match_21_4 || ste_0_mismatch_17_1 || ste_0_mismatch_18_2 || ste_0_mismatch_19_3 || ste_0_mismatch_20_4 || ste_0_mismatch_21_4);
	en[292] = (ste_0_match_15_0 || ste_0_match_16_1 || ste_0_match_17_2 || ste_0_match_18_3 || ste_0_match_19_4 || ste_0_match_20_5 || ste_0_match_21_5 || ste_0_mismatch_16_1 || ste_0_mismatch_17_2 || ste_0_mismatch_18_3 || ste_0_mismatch_19_4 || ste_0_mismatch_20_5 || ste_0_mismatch_21_5);
	en[293] = (ste_0_match_21_0 || ste_0_match_22_0);
	en[294] = (ste_0_match_20_0 || ste_0_match_21_1 || ste_0_match_22_1 || ste_0_mismatch_21_1 || ste_0_mismatch_22_1);
	en[295] = (ste_0_match_19_0 || ste_0_match_20_1 || ste_0_match_21_2 || ste_0_match_22_2 || ste_0_mismatch_20_1 || ste_0_mismatch_21_2 || ste_0_mismatch_22_2);
	en[296] = (ste_0_match_18_0 || ste_0_match_19_1 || ste_0_match_20_2 || ste_0_match_21_3 || ste_0_match_22_3 || ste_0_mismatch_19_1 || ste_0_mismatch_20_2 || ste_0_mismatch_21_3 || ste_0_mismatch_22_3);
	en[297] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_match_19_2 || ste_0_match_20_3 || ste_0_match_21_4 || ste_0_match_22_4 || ste_0_mismatch_18_1 || ste_0_mismatch_19_2 || ste_0_mismatch_20_3 || ste_0_mismatch_21_4 || ste_0_mismatch_22_4);
	en[298] = (ste_0_match_16_0 || ste_0_match_17_1 || ste_0_match_18_2 || ste_0_match_19_3 || ste_0_match_20_4 || ste_0_match_21_5 || ste_0_match_22_5 || ste_0_mismatch_17_1 || ste_0_mismatch_18_2 || ste_0_mismatch_19_3 || ste_0_mismatch_20_4 || ste_0_mismatch_21_5 || ste_0_mismatch_22_5);
	en[299] = (ste_0_match_22_0 || ste_0_match_23_0);
	en[300] = (ste_0_match_21_0 || ste_0_match_22_1 || ste_0_match_23_1 || ste_0_mismatch_22_1 || ste_0_mismatch_23_1);
	en[301] = (ste_0_match_20_0 || ste_0_match_21_1 || ste_0_match_22_2 || ste_0_match_23_2 || ste_0_mismatch_21_1 || ste_0_mismatch_22_2 || ste_0_mismatch_23_2);
	en[302] = (ste_0_match_19_0 || ste_0_match_20_1 || ste_0_match_21_2 || ste_0_match_22_3 || ste_0_match_23_3 || ste_0_mismatch_20_1 || ste_0_mismatch_21_2 || ste_0_mismatch_22_3 || ste_0_mismatch_23_3);
	en[303] = (ste_0_match_18_0 || ste_0_match_19_1 || ste_0_match_20_2 || ste_0_match_21_3 || ste_0_match_22_4 || ste_0_match_23_4 || ste_0_mismatch_19_1 || ste_0_mismatch_20_2 || ste_0_mismatch_21_3 || ste_0_mismatch_22_4 || ste_0_mismatch_23_4);
	en[304] = (ste_0_match_17_0 || ste_0_match_18_1 || ste_0_match_19_2 || ste_0_match_20_3 || ste_0_match_21_4 || ste_0_match_22_5 || ste_0_match_23_5 || ste_0_mismatch_18_1 || ste_0_mismatch_19_2 || ste_0_mismatch_20_3 || ste_0_mismatch_21_4 || ste_0_mismatch_22_5 || ste_0_mismatch_23_5);

	result = (
		// Edit distance 0 so no mismatches
		(ste_0_match_23_0 && (lev_distance[0])) ||
		(ste_0_match_22_0 && (lev_distance[1])) ||
		(ste_0_match_21_0 && (lev_distance[2])) ||
		(ste_0_match_20_0 && (lev_distance[3])) ||
		(ste_0_match_19_0 && (lev_distance[4])) ||
		(ste_0_match_18_0 && (lev_distance[5])) ||
		(ste_0_match_17_0 && (lev_distance[6])) ||

		// Edit distance 1
		((ste_0_match_23_1 || ste_0_mismatch_23_1) && (lev_distance[1])) ||
		((ste_0_match_22_1 || ste_0_mismatch_22_1) && (lev_distance[2])) ||
		((ste_0_match_21_1 || ste_0_mismatch_21_1) && (lev_distance[3])) ||
		((ste_0_match_20_1 || ste_0_mismatch_20_1) && (lev_distance[4])) ||
		((ste_0_match_19_1 || ste_0_mismatch_19_1) && (lev_distance[5])) ||
		((ste_0_match_18_1 || ste_0_mismatch_18_1) && (lev_distance[6])) ||

		// Edit distance 2
		((ste_0_match_23_2 || ste_0_mismatch_23_2) && (lev_distance[2])) ||
		((ste_0_match_22_2 || ste_0_mismatch_22_2) && (lev_distance[3])) ||
		((ste_0_match_21_2 || ste_0_mismatch_21_2) && (lev_distance[4])) ||
		((ste_0_match_20_2 || ste_0_mismatch_20_2) && (lev_distance[5])) ||
		((ste_0_match_19_2 || ste_0_mismatch_19_2) && (lev_distance[6])) ||

		// Edit distance 3
		((ste_0_match_23_3 || ste_0_mismatch_23_3) && (lev_distance[3])) ||
		((ste_0_match_22_3 || ste_0_mismatch_22_3) && (lev_distance[4])) ||
		((ste_0_match_21_3 || ste_0_mismatch_21_3) && (lev_distance[5])) ||
		((ste_0_match_20_3 || ste_0_mismatch_20_3) && (lev_distance[6])) ||

		// Edit distance 4
		((ste_0_match_23_4 || ste_0_mismatch_23_4) && (lev_distance[4])) ||
		((ste_0_match_22_4 || ste_0_mismatch_22_4) && (lev_distance[5])) ||
		((ste_0_match_21_4 || ste_0_mismatch_21_4) && (lev_distance[6])) ||

		// Edit distance 5
		((ste_0_match_23_5 || ste_0_mismatch_23_5) && (lev_distance[5])) ||
		((ste_0_match_22_5 || ste_0_mismatch_22_5) && (lev_distance[6])) ||

		// Edit distance 6
		((ste_0_match_23_6 || ste_0_mismatch_23_6) && (lev_distance[6])));
}
