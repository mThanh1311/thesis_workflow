// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R_ram : public sc_core::sc_module {

  static const unsigned DataWidth = 31;
  static const unsigned AddressRange = 32;
  static const unsigned AddressWidth = 5;

//latency = 1
//input_reg = 1
//output_reg = 0
sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in <sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


sc_lv<DataWidth> ram[AddressRange];


   SC_CTOR(cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R_ram) {
        ram[0] = "0b1011101110110110111101110010101";
        ram[1] = "0b1001111100111111011001001001010";
        ram[2] = "0b1011011110011000101110111011111";
        ram[3] = "0b1100011100110101011000110010110";
        ram[4] = "0b1001101011110001110001010100110";
        ram[5] = "0b1110011000001100101000000011000";
        ram[6] = "0b1010001101101110000011101011000";
        ram[7] = "0b1100001100010111111000000101000";
        ram[8] = "0b1011010110000000101000001000101";
        ram[9] = "0b1101110100101110110111110010101";
        ram[10] = "0b1101010110100100000011101100101";
        ram[11] = "0b1110001001110111110100010001000";
        ram[12] = "0b1010011101111010111101101110110";
        ram[13] = "0b1010101100101010000110001011100";
        ram[14] = "0b1110000001101110000111101100110";
        ram[15] = "0b1111101001010101101100000011011";
        ram[16] = "0b1110011110101010100001010101111";
        ram[17] = "0b1000011010010111101100011111111";
        ram[18] = "0b1010001111101001101000110111100";
        ram[19] = "0b1110000011000111101000110110100";
        ram[20] = "0b1011100110110100010000000011111";
        ram[21] = "0b1010101111011101100000101010000";
        ram[22] = "0b1100000111100100001001001100001";
        ram[23] = "0b1011001110010001011010011011001";
        ram[24] = "0b1111100111101000010100000110110";
        ram[25] = "0b1100000010011000101110011010111";
        ram[26] = "0b1000001100100011011011111000011";
        ram[27] = "0b1010011011011011101110001110001";
        ram[28] = "0b1001101110110100001100110010010";
        ram[29] = "0b1110110101011001101011001001001";
        ram[30] = "0b1111100111000010001110110010100";
        ram[31] = "0b1101110100110110101001100100000";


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


SC_MODULE(cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R) {


static const unsigned DataWidth = 31;
static const unsigned AddressRange = 32;
static const unsigned AddressWidth = 5;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R_ram("cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
