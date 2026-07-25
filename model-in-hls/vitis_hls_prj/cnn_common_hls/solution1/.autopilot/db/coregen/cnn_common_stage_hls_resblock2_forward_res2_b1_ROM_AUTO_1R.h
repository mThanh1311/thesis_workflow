// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R_ram : public sc_core::sc_module {

  static const unsigned DataWidth = 9;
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


   SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R_ram) {
        ram[0] = "0b000111101";
        ram[1] = "0b001110111";
        ram[2] = "0b111000111";
        ram[3] = "0b000111101";
        ram[4] = "0b111011100";
        ram[5] = "0b111100010";
        ram[6] = "0b000010011";
        ram[7] = "0b000101111";
        ram[8] = "0b111011000";
        ram[9] = "0b001101010";
        ram[10] = "0b110110101";
        ram[11] = "0b000010011";
        ram[12] = "0b000011111";
        ram[13] = "0b111111110";
        ram[14] = "0b110001111";
        ram[15] = "0b000010101";
        ram[16] = "0b000100001";
        ram[17] = "0b000011101";
        ram[18] = "0b000011110";
        ram[19] = "0b111010100";
        ram[20] = "0b111001010";
        ram[21] = "0b111101010";
        ram[22] = "0b000011110";
        ram[23] = "0b111101111";
        ram[24] = "0b001011110";
        ram[25] = "0b001000101";
        ram[26] = "0b111010110";
        ram[27] = "0b111100000";
        ram[28] = "0b110001010";
        ram[29] = "0b001011110";
        ram[30] = "0b001001110";
        ram[31] = "0b001100111";
        ram[32] = "0b101101100";
        ram[33] = "0b111110111";
        ram[34] = "0b001000110";
        ram[35] = "0b110100110";
        ram[36] = "0b001001010";
        ram[37] = "0b111111000";
        ram[38] = "0b101110101";
        ram[39] = "0b001001001";
        ram[40] = "0b111011010";
        ram[41] = "0b110010011";
        ram[42] = "0b111100011";
        ram[43] = "0b111011100";
        ram[44] = "0b111110111";
        ram[45] = "0b000001011";
        ram[46] = "0b111110001";
        ram[47] = "0b111101100";
        ram[48] = "0b001111101";
        ram[49] = "0b111000100";
        ram[50] = "0b111000111";
        ram[51] = "0b000110111";
        ram[52] = "0b110011001";
        ram[53] = "0b111011101";
        ram[54] = "0b010100001";
        ram[55] = "0b111101100";
        ram[56] = "0b111000110";
        ram[57] = "0b000111011";
        ram[58] = "0b000100001";
        ram[59] = "0b000010000";
        ram[60] = "0b111000101";
        ram[61] = "0b111000100";
        ram[62] = "0b000100010";
        ram[63] = "0b001001001";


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


SC_MODULE(cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R) {


static const unsigned DataWidth = 9;
static const unsigned AddressRange = 64;
static const unsigned AddressWidth = 6;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R_ram("cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
