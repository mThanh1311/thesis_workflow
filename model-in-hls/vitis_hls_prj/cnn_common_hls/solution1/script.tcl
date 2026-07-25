############################################################
## This file is generated automatically by Vitis HLS.
## Please DO NOT edit it.
## Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
############################################################
open_project cnn_common_hls
set_top cnn_common_stage_hls
add_files ../common/add_ref.c -cflags "-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas"
add_files ../src/cnn_common_stage_hls.cpp -cflags "-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas"
add_files ../common/conv1d_ref.c -cflags "-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas"
add_files ../layers/downsample.c -cflags "-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas"
add_files ../common/quant.c -cflags "-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas"
add_files ../common/relu_ref.c -cflags "-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas"
add_files ../layers/resblock.c -cflags "-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas"
add_files ../layers/resblock2.c -cflags "-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas"
add_files ../layers/stem.c -cflags "-I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas"
add_files -tb ../tb/tb_cnn_common_stage_hls.cpp -cflags "-I../include -I../src -I../layers -I../common -I../tb -Wno-unknown-pragmas" -csimflags "-Wno-unknown-pragmas"
open_solution "solution1" -flow_target vivado
set_part {xc7a100t-csg324-1}
create_clock -period 10 -name default
config_export -display_name cnn_common_stage_hls -format ip_catalog -library hls -rtl verilog -vendor xilinx.com -version 1.0
source "./cnn_common_hls/solution1/directives.tcl"
csim_design -clean
csynth_design
cosim_design -trace_level port
export_design -rtl verilog -format ip_catalog
