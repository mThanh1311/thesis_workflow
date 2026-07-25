// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R_H__
#define __cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R_ram : public sc_core::sc_module {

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


   SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R_ram) {
        ram[0] = "0b1001";
        ram[1] = "0b1001";
        ram[2] = "0b1000";
        ram[3] = "0b1001";
        ram[4] = "0b1001";
        ram[5] = "0b1001";
        ram[6] = "0b1000";
        ram[7] = "0b1001";
        ram[8] = "0b1000";
        ram[9] = "0b1001";
        ram[10] = "0b1001";
        ram[11] = "0b1000";
        ram[12] = "0b1000";
        for (unsigned i = 13; i < 20 ; i = i + 1) {
            ram[i] = "0b1001";
        }
        ram[20] = "0b1000";
        ram[21] = "0b1001";
        ram[22] = "0b1001";
        ram[23] = "0b1000";
        ram[24] = "0b1001";
        ram[25] = "0b1000";
        ram[26] = "0b1001";
        ram[27] = "0b1000";
        ram[28] = "0b1001";
        ram[29] = "0b1001";
        ram[30] = "0b1000";
        ram[31] = "0b1001";
        ram[32] = "0b1001";
        ram[33] = "0b1001";
        ram[34] = "0b1000";
        ram[35] = "0b1001";
        ram[36] = "0b1001";
        ram[37] = "0b1001";
        ram[38] = "0b1011";
        for (unsigned i = 39; i < 44 ; i = i + 1) {
            ram[i] = "0b1000";
        }
        ram[44] = "0b1001";
        ram[45] = "0b1010";
        ram[46] = "0b1001";
        ram[47] = "0b1001";
        ram[48] = "0b1001";
        ram[49] = "0b1000";
        for (unsigned i = 50; i < 59 ; i = i + 1) {
            ram[i] = "0b1001";
        }
        ram[59] = "0b1000";
        ram[60] = "0b1000";
        ram[61] = "0b1000";
        ram[62] = "0b1001";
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


SC_MODULE(cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R) {


static const unsigned DataWidth = 4;
static const unsigned AddressRange = 64;
static const unsigned AddressWidth = 6;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R_ram* meminst;


SC_CTOR(cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R) {
meminst = new cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R_ram("cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R() {
    delete meminst;
}


};//endmodule
#endif
