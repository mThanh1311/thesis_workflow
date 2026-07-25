// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R_ram : public sc_core::sc_module {

  static const unsigned DataWidth = 8;
  static const unsigned AddressRange = 160;
  static const unsigned AddressWidth = 8;

//latency = 1
//input_reg = 1
//output_reg = 0
sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in <sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in <sc_lv<AddressWidth> > address1;
sc_core::sc_in <sc_logic> ce1;
sc_core::sc_out <sc_lv<DataWidth> > q1;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


sc_lv<DataWidth> ram[AddressRange];


   SC_CTOR(cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R_ram) {
        ram[0] = "0b00111101";
        ram[1] = "0b11010010";
        ram[2] = "0b10000000";
        ram[3] = "0b10101100";
        ram[4] = "0b01000000";
        ram[5] = "0b10000000";
        ram[6] = "0b00101101";
        ram[7] = "0b11011001";
        ram[8] = "0b00011111";
        ram[9] = "0b01010110";
        ram[10] = "0b11101010";
        ram[11] = "0b00010010";
        ram[12] = "0b10001011";
        ram[13] = "0b01111111";
        ram[14] = "0b00100001";
        ram[15] = "0b01110101";
        ram[16] = "0b01100010";
        ram[17] = "0b01111100";
        ram[18] = "0b01111111";
        ram[19] = "0b11011001";
        ram[20] = "0b10000000";
        ram[21] = "0b10101100";
        ram[22] = "0b01101101";
        ram[23] = "0b00101001";
        ram[24] = "0b00010101";
        ram[25] = "0b01011101";
        ram[26] = "0b11111110";
        ram[27] = "0b11100000";
        ram[28] = "0b01111111";
        ram[29] = "0b00010000";
        ram[30] = "0b01111100";
        ram[31] = "0b01111111";
        ram[32] = "0b01000011";
        ram[33] = "0b00010111";
        ram[34] = "0b10001110";
        ram[35] = "0b00000010";
        ram[36] = "0b01111111";
        ram[37] = "0b10110110";
        ram[38] = "0b10110010";
        ram[39] = "0b00100011";
        ram[40] = "0b11010010";
        ram[41] = "0b01100100";
        ram[42] = "0b00000110";
        ram[43] = "0b00101010";
        ram[44] = "0b01111111";
        ram[45] = "0b10011001";
        ram[46] = "0b11010001";
        ram[47] = "0b10000000";
        ram[48] = "0b00100100";
        ram[49] = "0b01101000";
        ram[50] = "0b01110011";
        ram[51] = "0b00101000";
        ram[52] = "0b01111111";
        ram[53] = "0b11010111";
        ram[54] = "0b10101110";
        ram[55] = "0b10000000";
        ram[56] = "0b10100001";
        ram[57] = "0b10001111";
        ram[58] = "0b10111100";
        ram[59] = "0b11011010";
        ram[60] = "0b01111111";
        ram[61] = "0b00010100";
        ram[62] = "0b01011000";
        ram[63] = "0b00011011";
        ram[64] = "0b11101011";
        ram[65] = "0b10000000";
        ram[66] = "0b11001101";
        ram[67] = "0b00111100";
        ram[68] = "0b01011010";
        ram[69] = "0b10001010";
        ram[70] = "0b10000101";
        ram[71] = "0b00100101";
        ram[72] = "0b10101110";
        ram[73] = "0b01111111";
        ram[74] = "0b01101010";
        ram[75] = "0b10000101";
        ram[76] = "0b10000001";
        ram[77] = "0b01001100";
        ram[78] = "0b00101110";
        ram[79] = "0b00011110";
        ram[80] = "0b10110101";
        ram[81] = "0b10000000";
        ram[82] = "0b10101100";
        ram[83] = "0b11101001";
        ram[84] = "0b11110110";
        ram[85] = "0b11100111";
        ram[86] = "0b00001111";
        ram[87] = "0b10100001";
        ram[88] = "0b01111111";
        ram[89] = "0b11000101";
        ram[90] = "0b11000000";
        ram[91] = "0b11110101";
        ram[92] = "0b10010001";
        ram[93] = "0b10000000";
        ram[94] = "0b10111000";
        ram[95] = "0b11100101";
        ram[96] = "0b10110111";
        ram[97] = "0b11101011";
        ram[98] = "0b01100111";
        ram[99] = "0b01111111";
        ram[100] = "0b01011010";
        ram[101] = "0b00100100";
        ram[102] = "0b00100111";
        ram[103] = "0b01000011";
        ram[104] = "0b10000000";
        ram[105] = "0b00111101";
        ram[106] = "0b01111111";
        ram[107] = "0b01101001";
        ram[108] = "0b01101110";
        ram[109] = "0b00010100";
        ram[110] = "0b00110100";
        ram[111] = "0b11100000";
        ram[112] = "0b10111001";
        ram[113] = "0b01111111";
        ram[114] = "0b00111001";
        ram[115] = "0b10100100";
        ram[116] = "0b01001010";
        ram[117] = "0b10100010";
        ram[118] = "0b00101111";
        ram[119] = "0b01111111";
        ram[120] = "0b11001111";
        ram[121] = "0b10000001";
        ram[122] = "0b01110110";
        ram[123] = "0b11110001";
        ram[124] = "0b01111111";
        ram[125] = "0b10101110";
        ram[126] = "0b01000111";
        ram[127] = "0b10001000";
        ram[128] = "0b11100010";
        ram[129] = "0b10000001";
        ram[130] = "0b11110001";
        ram[131] = "0b01111110";
        ram[132] = "0b00000000";
        ram[133] = "0b00111001";
        ram[134] = "0b01111111";
        ram[135] = "0b01111000";
        ram[136] = "0b11101111";
        ram[137] = "0b01111111";
        ram[138] = "0b00000101";
        ram[139] = "0b01100010";
        ram[140] = "0b01111111";
        ram[141] = "0b01111110";
        ram[142] = "0b11110001";
        ram[143] = "0b00101001";
        ram[144] = "0b10001000";
        ram[145] = "0b01011011";
        ram[146] = "0b01111111";
        ram[147] = "0b00011010";
        ram[148] = "0b01111111";
        ram[149] = "0b10110011";
        ram[150] = "0b11100001";
        ram[151] = "0b11101000";
        ram[152] = "0b00011000";
        ram[153] = "0b01111111";
        ram[154] = "0b01110011";
        ram[155] = "0b01110011";
        ram[156] = "0b10010010";
        ram[157] = "0b01000101";
        ram[158] = "0b10000000";
        ram[159] = "0b00111110";


SC_METHOD(prc_write_0);
  sensitive<<clk.pos();


SC_METHOD(prc_write_1);
  sensitive<<clk.pos();
   }


void prc_write_0()
{
    if (ce0.read() == sc_dt::Log_1) 
    {
            if(address0.read().is_01() && address0.read().to_uint()<AddressRange)
              q0 = ram[address0.read().to_uint()];
            else
              q0 = sc_lv<DataWidth>();
    }
}


void prc_write_1()
{
    if (ce1.read() == sc_dt::Log_1) 
    {
            if(address1.read().is_01() && address1.read().to_uint()<AddressRange)
              q1 = ram[address1.read().to_uint()];
            else
              q1 = sc_lv<DataWidth>();
    }
}


}; //endmodule


SC_MODULE(cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R) {


static const unsigned DataWidth = 8;
static const unsigned AddressRange = 160;
static const unsigned AddressWidth = 8;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in <sc_lv<AddressWidth> > address1;
sc_core::sc_in<sc_logic> ce1;
sc_core::sc_out <sc_lv<DataWidth> > q1;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R_ram("cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->address1(address1);
meminst->ce1(ce1);
meminst->q1(q1);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
