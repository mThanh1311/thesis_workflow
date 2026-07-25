// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R_ram : public sc_core::sc_module {

  static const unsigned DataWidth = 11;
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


   SC_CTOR(cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R_ram) {
        ram[0] = "0b11110100000";
        ram[1] = "0b11000000110";
        ram[2] = "0b11011110011";
        ram[3] = "0b11101111100";
        ram[4] = "0b11010111101";
        ram[5] = "0b00001000000";
        ram[6] = "0b00001011001";
        ram[7] = "0b01000111011";
        ram[8] = "0b11110100100";
        ram[9] = "0b00011110011";
        ram[10] = "0b00011110001";
        ram[11] = "0b11011011011";
        ram[12] = "0b01001101010";
        ram[13] = "0b00110000011";
        ram[14] = "0b00100111010";
        ram[15] = "0b00111101111";
        ram[16] = "0b11111110010";
        ram[17] = "0b00011000000";
        ram[18] = "0b00001101111";
        ram[19] = "0b11111101101";
        ram[20] = "0b00011111111";
        ram[21] = "0b11101100110";
        ram[22] = "0b00011011101";
        ram[23] = "0b11101100101";
        ram[24] = "0b00010101111";
        ram[25] = "0b00100100110";
        ram[26] = "0b00000101101";
        ram[27] = "0b11011111000";
        ram[28] = "0b00110000001";
        ram[29] = "0b11101111001";
        ram[30] = "0b00100110110";
        ram[31] = "0b11110101101";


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


SC_MODULE(cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R) {


static const unsigned DataWidth = 11;
static const unsigned AddressRange = 32;
static const unsigned AddressWidth = 5;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R_ram("cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
