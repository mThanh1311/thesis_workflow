// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R_ram : public sc_core::sc_module {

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


   SC_CTOR(cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R_ram) {
        ram[0] = "0b1001001101011100010101101011110";
        ram[1] = "0b1011111100110100001010011110101";
        ram[2] = "0b1110110111110111100001010100000";
        ram[3] = "0b1001101001110001101110111011110";
        ram[4] = "0b1011101010011010000011111000110";
        ram[5] = "0b1101100101010001001101000111010";
        ram[6] = "0b1001110011110110001111111110011";
        ram[7] = "0b1101001000011110010100100010001";
        ram[8] = "0b1010100111011100110110001011011";
        ram[9] = "0b1111101011011111100010010111100";
        ram[10] = "0b1011001010010001010000000101011";
        ram[11] = "0b1110101101000110110000111101010";
        ram[12] = "0b1000001110010101011111000010101";
        ram[13] = "0b1100001001101101101100111111001";
        ram[14] = "0b1000001111001001111111110011010";
        ram[15] = "0b1011011001001100011111101111101";
        ram[16] = "0b1011010111011011111000010011100";
        ram[17] = "0b1001001111011110100110111011010";
        ram[18] = "0b1010111101010111110010010100110";
        ram[19] = "0b1100001000000101101110100100111";
        ram[20] = "0b1001000001111100101000001110010";
        ram[21] = "0b1010100010111101110110000110010";
        ram[22] = "0b1000111011101100111100111001111";
        ram[23] = "0b1011010100100010001011000011110";
        ram[24] = "0b1110111001110111010100010001100";
        ram[25] = "0b1010111010111000110101111110111";
        ram[26] = "0b1101010101100001101000111000010";
        ram[27] = "0b1110100111111100110011100011010";
        ram[28] = "0b1000011010011010110101111111111";
        ram[29] = "0b1000010010011110010011000010001";
        ram[30] = "0b1001111001011100110101111100101";
        ram[31] = "0b1101111001010010100000101110110";
        ram[32] = "0b1000111110100010111001011010001";
        ram[33] = "0b1010111111111100001101000110010";
        ram[34] = "0b1111011001111100011000001000000";
        ram[35] = "0b1100110111101000011001110111011";
        ram[36] = "0b1110100101000000000010111111001";
        ram[37] = "0b1001001001101100001010110010110";
        ram[38] = "0b1000100011101100100110100000000";
        ram[39] = "0b1110011100111110100100100100100";
        ram[40] = "0b1110111001101100111010001110111";
        ram[41] = "0b1100010111000000101101110001110";
        ram[42] = "0b1000000001100111000000010111001";
        ram[43] = "0b1010100001011001101111100011100";
        ram[44] = "0b1100000101010110100101001011111";
        ram[45] = "0b1010000000111010111100001010110";
        ram[46] = "0b1100011101010100000111011101111";
        ram[47] = "0b1111111101111010110000100000001";
        ram[48] = "0b1000001100000001110001001000100";
        ram[49] = "0b1001100010100100101101110010111";
        ram[50] = "0b1011110100011011100011100000101";
        ram[51] = "0b1000001101111111100011010000011";
        ram[52] = "0b1101110101101100011010101011001";
        ram[53] = "0b1111100000011000100000001110011";
        ram[54] = "0b1000010001100010101101000111100";
        ram[55] = "0b1010101001111011010001100110010";
        ram[56] = "0b1010111110000000100111110110000";
        ram[57] = "0b1000010011111101111000100011101";
        ram[58] = "0b1000101001000010111110101000010";
        ram[59] = "0b1001001011101111110001010110010";
        ram[60] = "0b1000111100101011011000001101011";
        ram[61] = "0b1001100110110100000010110110110";
        ram[62] = "0b1010111111001001000100100000000";
        ram[63] = "0b1000001010100011010101110110000";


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


SC_MODULE(cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R) {


static const unsigned DataWidth = 31;
static const unsigned AddressRange = 64;
static const unsigned AddressWidth = 6;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R_ram("cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
