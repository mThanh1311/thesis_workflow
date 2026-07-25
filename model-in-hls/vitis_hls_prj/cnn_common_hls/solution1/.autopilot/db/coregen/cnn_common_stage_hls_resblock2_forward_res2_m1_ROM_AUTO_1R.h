// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R_ram : public sc_core::sc_module {

  static const unsigned DataWidth = 31;
  static const unsigned AddressRange = 64;
  static const unsigned AddressWidth = 6;

//latency = 1
//input_reg = 1
//output_reg = 0
sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in <sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


sc_lv<DataWidth> ram[AddressRange];


   SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R_ram) {
        ram[0] = "0b1100011001010110011110101101100";
        ram[1] = "0b1001111100011000100101101010011";
        ram[2] = "0b1000000111101110001010011011111";
        ram[3] = "0b1110011011111011100101001000000";
        ram[4] = "0b1100111011010011110001100011101";
        ram[5] = "0b1101001010011100001001110110110";
        ram[6] = "0b1000101001001101010111011000111";
        ram[7] = "0b1010010100110000110011110010011";
        ram[8] = "0b1000101111100000001001111010100";
        ram[9] = "0b1011101100100011011101001101011";
        ram[10] = "0b1100111000110011001100011111111";
        ram[11] = "0b1001000000000001010110010001010";
        ram[12] = "0b1010111111111100011100000001100";
        ram[13] = "0b1101110111001101111000010011000";
        ram[14] = "0b1000101001010110100100101111001";
        ram[15] = "0b1111011010100101001101111000110";
        ram[16] = "0b1001101101010001001111000000010";
        ram[17] = "0b1101101101101100110111001001000";
        ram[18] = "0b1101010111111000110100011011100";
        ram[19] = "0b1010010100101101001000101011101";
        ram[20] = "0b1001100011011000111011010100101";
        ram[21] = "0b1111101111000011101101100110011";
        ram[22] = "0b1111111100001101111011010111100";
        ram[23] = "0b1000101010010101110010110011010";
        ram[24] = "0b1011000110111101100111111111000";
        ram[25] = "0b1000100010111000111110011100100";
        ram[26] = "0b1011001001010100101100010101110";
        ram[27] = "0b1001010010010011101010010100101";
        ram[28] = "0b1011111000010011010010111101110";
        ram[29] = "0b1011101111100010101011010110111";
        ram[30] = "0b1001000110001011100110101111010";
        ram[31] = "0b1011011110011101100100011000111";
        ram[32] = "0b1001100111000110001110110110001";
        ram[33] = "0b1011011000000101100011001001111";
        ram[34] = "0b1000100000101100011100110010011";
        ram[35] = "0b1001100001110001011000111010000";
        ram[36] = "0b1001010001011011101111001000000";
        ram[37] = "0b1100010011001101010100110011111";
        ram[38] = "0b1110111111100100110011110001100";
        ram[39] = "0b1011101100011101011001101101011";
        ram[40] = "0b1001101011010100001001011101001";
        ram[41] = "0b1000010000011011110010001110100";
        ram[42] = "0b1100101111010111110110001101010";
        ram[43] = "0b1000101100101100110000111111110";
        ram[44] = "0b1101110110111111100010000011000";
        ram[45] = "0b1110100001101100001111011011001";
        ram[46] = "0b1011001100000010011100001001110";
        ram[47] = "0b1001011110011000101110110011000";
        ram[48] = "0b1100010010001101000100001110100";
        ram[49] = "0b1000100110011011100100100010011";
        ram[50] = "0b1100110000100111000011110000010";
        ram[51] = "0b1111011010110100010010111100100";
        ram[52] = "0b1001000101100010110100110100101";
        ram[53] = "0b1011001011011101001111101101100";
        ram[54] = "0b1011100111000000100010000110000";
        ram[55] = "0b1000001010110101011000001001100";
        ram[56] = "0b1110011000110111001011000101100";
        ram[57] = "0b1001010110101010100101100111000";
        ram[58] = "0b1100001111010001000111011111100";
        ram[59] = "0b1000000000100000001001001100001";
        ram[60] = "0b1001011110011010100110110100000";
        ram[61] = "0b1000100001000110010011110110011";
        ram[62] = "0b1011001110010101011011100010001";
        ram[63] = "0b1010100001010111000100010011011";


SC_METHOD(prc_write_0);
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


}; //endmodule


SC_MODULE(cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R) {


static const unsigned DataWidth = 31;
static const unsigned AddressRange = 64;
static const unsigned AddressWidth = 6;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R_ram("cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
