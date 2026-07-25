// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
`timescale 1 ns / 1 ps
module cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R (
address0, ce0, q0, reset,clk);

parameter DataWidth = 31;
parameter AddressWidth = 5;
parameter AddressRange = 32;

input[AddressWidth-1:0] address0;
input ce0;
output reg[DataWidth-1:0] q0;
input reset;
input clk;

reg [DataWidth-1:0] ram[0:AddressRange-1];

initial begin
    $readmemh("./cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R.dat", ram);
end



always @(posedge clk)  
begin 
    if (ce0) 
    begin
        q0 <= ram[address0];
    end
end



endmodule

