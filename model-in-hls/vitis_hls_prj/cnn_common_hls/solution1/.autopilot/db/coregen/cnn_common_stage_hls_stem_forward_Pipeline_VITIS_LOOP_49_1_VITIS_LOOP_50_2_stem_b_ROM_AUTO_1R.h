// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R_ram : public sc_core::sc_module {

  static const unsigned DataWidth = 14;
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


   SC_CTOR(cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R_ram) {
        ram[0] = "0b11111100001101";
        ram[1] = "0b11111111010101";
        ram[2] = "0b11111011100011";
        ram[3] = "0b11110001110000";
        ram[4] = "0b11111011001100";
        ram[5] = "0b00010101101010";
        ram[6] = "0b00010000010101";
        ram[7] = "0b00100001111011";
        ram[8] = "0b00001100000100";
        ram[9] = "0b00010011101101";
        ram[10] = "0b00000100111100";
        ram[11] = "0b11111000110101";
        ram[12] = "0b11110111101111";
        ram[13] = "0b00101101110111";
        ram[14] = "0b11111001010110";
        ram[15] = "0b11101100011010";
        ram[16] = "0b11110000111011";
        ram[17] = "0b00010001111000";
        ram[18] = "0b11111100100011";
        ram[19] = "0b11111111100010";
        ram[20] = "0b00001001000000";
        ram[21] = "0b00000001101001";
        ram[22] = "0b11101111100100";
        ram[23] = "0b11101101111101";
        ram[24] = "0b11111101110101";
        ram[25] = "0b11110011011011";
        ram[26] = "0b00011110101110";
        ram[27] = "0b00000100100000";
        ram[28] = "0b00010110000111";
        ram[29] = "0b01010000001011";
        ram[30] = "0b11111100001000";
        ram[31] = "0b00010111101010";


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


SC_MODULE(cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R) {


static const unsigned DataWidth = 14;
static const unsigned AddressRange = 32;
static const unsigned AddressWidth = 5;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R_ram("cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
