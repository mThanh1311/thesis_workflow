// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R_ram : public sc_core::sc_module {

  static const unsigned DataWidth = 11;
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


   SC_CTOR(cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R_ram) {
        ram[0] = "0b00001000110";
        ram[1] = "0b00011110001";
        ram[2] = "0b11111101011";
        ram[3] = "0b00000111100";
        ram[4] = "0b11111110011";
        ram[5] = "0b00011010010";
        ram[6] = "0b00011011111";
        ram[7] = "0b00010100011";
        ram[8] = "0b11100101011";
        ram[9] = "0b11011100000";
        ram[10] = "0b00001100101";
        ram[11] = "0b11101101100";
        ram[12] = "0b11111101110";
        ram[13] = "0b11111101101";
        ram[14] = "0b00011111000";
        ram[15] = "0b00000110111";
        ram[16] = "0b11101000011";
        ram[17] = "0b11100011100";
        ram[18] = "0b11100110111";
        ram[19] = "0b11011010100";
        ram[20] = "0b00000100101";
        ram[21] = "0b11100111110";
        ram[22] = "0b00101010010";
        ram[23] = "0b11110000100";
        ram[24] = "0b00001100000";
        ram[25] = "0b00110111111";
        ram[26] = "0b11111011110";
        ram[27] = "0b00001001000";
        ram[28] = "0b11110110001";
        ram[29] = "0b00001010101";
        ram[30] = "0b00001100101";
        ram[31] = "0b11100111110";
        ram[32] = "0b11101111111";
        ram[33] = "0b11010100011";
        ram[34] = "0b00100110010";
        ram[35] = "0b11111110101";
        ram[36] = "0b11110000111";
        ram[37] = "0b00010101101";
        ram[38] = "0b00010111011";
        ram[39] = "0b11111110010";
        ram[40] = "0b11101100010";
        ram[41] = "0b11100101100";
        ram[42] = "0b11101101001";
        ram[43] = "0b00000111010";
        ram[44] = "0b00010000001";
        ram[45] = "0b11110101111";
        ram[46] = "0b00010000001";
        ram[47] = "0b11110110101";
        ram[48] = "0b11101111110";
        ram[49] = "0b11110101001";
        ram[50] = "0b11001110100";
        ram[51] = "0b11111011100";
        ram[52] = "0b00001101011";
        ram[53] = "0b11100010101";
        ram[54] = "0b00001001111";
        ram[55] = "0b10110101111";
        ram[56] = "0b11111011000";
        ram[57] = "0b11101000110";
        ram[58] = "0b00100100010";
        ram[59] = "0b00000100010";
        ram[60] = "0b00011110110";
        ram[61] = "0b00000101010";
        ram[62] = "0b11111010001";
        ram[63] = "0b11111110110";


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


SC_MODULE(cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R) {


static const unsigned DataWidth = 11;
static const unsigned AddressRange = 64;
static const unsigned AddressWidth = 6;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R_ram("cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
