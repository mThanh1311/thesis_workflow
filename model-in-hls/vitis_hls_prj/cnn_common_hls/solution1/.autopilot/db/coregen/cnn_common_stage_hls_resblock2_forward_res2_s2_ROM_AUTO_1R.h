// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R_ram : public sc_core::sc_module {

  static const unsigned DataWidth = 4;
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


   SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R_ram) {
        for (unsigned i = 0; i < 6 ; i = i + 1) {
            ram[i] = "0b1000";
        }
        ram[6] = "0b0111";
        ram[7] = "0b1000";
        ram[8] = "0b1000";
        ram[9] = "0b1001";
        for (unsigned i = 10; i < 17 ; i = i + 1) {
            ram[i] = "0b1000";
        }
        ram[17] = "0b1001";
        for (unsigned i = 18; i < 23 ; i = i + 1) {
            ram[i] = "0b1000";
        }
        ram[23] = "0b0111";
        for (unsigned i = 24; i < 31 ; i = i + 1) {
            ram[i] = "0b1000";
        }
        ram[31] = "0b1001";
        ram[32] = "0b1000";
        ram[33] = "0b0111";
        ram[34] = "0b0111";
        for (unsigned i = 35; i < 47 ; i = i + 1) {
            ram[i] = "0b1000";
        }
        ram[47] = "0b1001";
        ram[48] = "0b1001";
        ram[49] = "0b0111";
        ram[50] = "0b1000";
        ram[51] = "0b1000";
        ram[52] = "0b1000";
        ram[53] = "0b1001";
        for (unsigned i = 54; i < 60 ; i = i + 1) {
            ram[i] = "0b1000";
        }
        ram[60] = "0b0111";
        ram[61] = "0b1001";
        ram[62] = "0b1000";
        ram[63] = "0b1000";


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


SC_MODULE(cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R) {


static const unsigned DataWidth = 4;
static const unsigned AddressRange = 64;
static const unsigned AddressWidth = 6;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R_ram("cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
