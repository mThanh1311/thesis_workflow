// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R_ram : public sc_core::sc_module {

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


   SC_CTOR(cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R_ram) {
        ram[0] = "0b1000001100100110110101111101100";
        ram[1] = "0b1110110111011101010101111101011";
        ram[2] = "0b1010111010001000011100111110000";
        ram[3] = "0b1011100111111100111001101101000";
        ram[4] = "0b1010110101101111100111101010010";
        ram[5] = "0b1101101000100000110011100011000";
        ram[6] = "0b1101110001000000111101001101000";
        ram[7] = "0b1010110111101101111000001001001";
        ram[8] = "0b1111111010100010010000010001100";
        ram[9] = "0b1100111010100110010111011010001";
        ram[10] = "0b1110011010111011000011011111101";
        ram[11] = "0b1000111101101011000111100110111";
        ram[12] = "0b1101101011111110101001110011101";
        ram[13] = "0b1000001001100001000110010000110";
        ram[14] = "0b1111011000000111011001000011100";
        ram[15] = "0b1101010100000111110110001000011";
        ram[16] = "0b1000000111011000111101110111011";
        ram[17] = "0b1101001101001011011110100101011";
        ram[18] = "0b1010000101100101110101001001111";
        ram[19] = "0b1101101011101101011011001110000";
        ram[20] = "0b1111110111101111110000111110100";
        ram[21] = "0b1000010100001000011101100100101";
        ram[22] = "0b1101011001001111111000000000110";
        ram[23] = "0b1101110010011100101110000110000";
        ram[24] = "0b1011000010110101101010100100100";
        ram[25] = "0b1000100000100110111011010000110";
        ram[26] = "0b1001010100100001010011100011011";
        ram[27] = "0b1011100010111101001011011010101";
        ram[28] = "0b1111001011011001101010111101111";
        ram[29] = "0b1010000000101100011000011001101";
        ram[30] = "0b1000000100001111101100001000110";
        ram[31] = "0b1101001000010110111111011110110";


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


SC_MODULE(cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R) {


static const unsigned DataWidth = 31;
static const unsigned AddressRange = 32;
static const unsigned AddressWidth = 5;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R_ram("cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
