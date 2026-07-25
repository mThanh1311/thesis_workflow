// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R_ram : public sc_core::sc_module {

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


   SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R_ram) {
        ram[0] = "0b1010101011111011001101001111011";
        ram[1] = "0b1001111001010000010010010001011";
        ram[2] = "0b1000000100110110010010010111100";
        ram[3] = "0b1001011010010111010100100010010";
        ram[4] = "0b1100000110010100101010001011011";
        ram[5] = "0b1010001111001101111111110110000";
        ram[6] = "0b1011101000011100001001111111101";
        ram[7] = "0b1001001111001010001000000011100";
        ram[8] = "0b1010011000011001010110011011101";
        ram[9] = "0b1111111110010100100000011100111";
        ram[10] = "0b1010010001100111110101110110101";
        ram[11] = "0b1110100110011101100011001100100";
        ram[12] = "0b1101001010011011110110110111001";
        ram[13] = "0b1011000000000001100111010010111";
        ram[14] = "0b1000001010001110001001011101001";
        ram[15] = "0b1000000100000100010110100000100";
        ram[16] = "0b1001000001011110110011101111111";
        ram[17] = "0b1101000011100011000110001010111";
        ram[18] = "0b1001010110000110010001100110100";
        ram[19] = "0b1011110011110110001010000101110";
        ram[20] = "0b1101101110000010100000111010000";
        ram[21] = "0b1010100001100010110100010100101";
        ram[22] = "0b1111110111000111010101001000110";
        ram[23] = "0b1001100100011100100001001110001";
        ram[24] = "0b1000110110110100111101011001111";
        ram[25] = "0b1001010010100110111001001000000";
        ram[26] = "0b1001101110101010110000110110111";
        ram[27] = "0b1011100010111011111011100011000";
        ram[28] = "0b1101011100010011110111001010001";
        ram[29] = "0b1011110101111010011001010010010";
        ram[30] = "0b1010110100110110100001000100001";
        ram[31] = "0b1111100000111100101100111111001";
        ram[32] = "0b1000100100111100101011101101011";
        ram[33] = "0b1001000001100110001111110001000";
        ram[34] = "0b1000011110011101010011001110101";
        ram[35] = "0b1000011100001000000101001100101";
        ram[36] = "0b1100110000010100110010010011101";
        ram[37] = "0b1011100110100000011011110111100";
        ram[38] = "0b1110010111010100111101100001101";
        ram[39] = "0b1010001111101101011101101000000";
        ram[40] = "0b1110000000100010001111011000101";
        ram[41] = "0b1100111111100111001111001000001";
        ram[42] = "0b1000100110010101111110101011000";
        ram[43] = "0b1010110101100101101101010001111";
        ram[44] = "0b1100101000010000111111101011001";
        ram[45] = "0b1010101101101001011010100000110";
        ram[46] = "0b1110101101100011011101010011001";
        ram[47] = "0b1111011000111100111111111001101";
        ram[48] = "0b1111101101110000101011110100101";
        ram[49] = "0b1000100011000111111111000010110";
        ram[50] = "0b1000111100010111011100010111001";
        ram[51] = "0b1000010011111001000010100101100";
        ram[52] = "0b1100100101111011101110010110010";
        ram[53] = "0b1111101001011010010101001000101";
        ram[54] = "0b1010111110111111111000100110110";
        ram[55] = "0b1010000000011011000111100101010";
        ram[56] = "0b1000111001010000000101010010001";
        ram[57] = "0b1011000010111101011011100001110";
        ram[58] = "0b1010010000001001110101110010001";
        ram[59] = "0b1000101001000000011101100010101";
        ram[60] = "0b1101100001110001110001000100011";
        ram[61] = "0b1111111001011100001101001100001";
        ram[62] = "0b1000000011001011000110010100110";
        ram[63] = "0b1100110010101000100000010111011";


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


SC_MODULE(cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R) {


static const unsigned DataWidth = 31;
static const unsigned AddressRange = 64;
static const unsigned AddressWidth = 6;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R_ram("cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
