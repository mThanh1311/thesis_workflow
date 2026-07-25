// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R_ram : public sc_core::sc_module {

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


   SC_CTOR(cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R_ram) {
        ram[0] = "0b1001001101000011010000101100101";
        ram[1] = "0b1111111110001111110101110011001";
        ram[2] = "0b1000110011001101001010001101110";
        ram[3] = "0b1110100101110111001000101010000";
        ram[4] = "0b1000010110000110000000100111100";
        ram[5] = "0b1101001111001111001101111011111";
        ram[6] = "0b1001010010000100100010110001001";
        ram[7] = "0b1011100011000100011001110110011";
        ram[8] = "0b1011000001101111110011011100100";
        ram[9] = "0b1010001011000100000000010011101";
        ram[10] = "0b1001111111001010100010101110000";
        ram[11] = "0b1000111100110110110010111001001";
        ram[12] = "0b1001111110010001000000001110100";
        ram[13] = "0b1101110001101110000101000001011";
        ram[14] = "0b1010010000011111001010010111101";
        ram[15] = "0b1011101110110010110101010011101";
        ram[16] = "0b1001010110110111011010000101110";
        ram[17] = "0b1110010010110011111010111111010";
        ram[18] = "0b1001100101111111001101101101000";
        ram[19] = "0b1010001110100001001100000011001";
        ram[20] = "0b1010100010111001111011011110100";
        ram[21] = "0b1101100000000011010011001111111";
        ram[22] = "0b1000111001001000111000000101010";
        ram[23] = "0b1101111110111000101000010101011";
        ram[24] = "0b1100111010111100101001010110000";
        ram[25] = "0b1000110000110010111101011000100";
        ram[26] = "0b1100101110011000100010001101000";
        ram[27] = "0b1100010110010101111001111010100";
        ram[28] = "0b1000001010011110101110010010010";
        ram[29] = "0b1010111010010110110001110011011";
        ram[30] = "0b1111111111010110100110110100111";
        ram[31] = "0b1110100011001110001001000010100";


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


SC_MODULE(cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R) {


static const unsigned DataWidth = 31;
static const unsigned AddressRange = 32;
static const unsigned AddressWidth = 5;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R_ram("cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
