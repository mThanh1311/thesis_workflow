# ============================================================
# Vitis HLS 2022.1 script for stage-configurable CNN HLS IP
# ============================================================

open_project vitis_hls_prj/cnn_common_stage_hls_prj

set_top cnn_common_stage_hls

# ----------------------------
# Design files
# ----------------------------
add_files src/cnn_common_stage_hls.cpp

add_files common/conv1d_ref.c
add_files common/relu_ref.c
add_files common/add_ref.c
add_files common/quant.c

add_files layers/stem.c
add_files layers/resblock.c
add_files layers/downsample.c
add_files layers/resblock2.c

# ----------------------------
# Testbench files
# ----------------------------
add_files -tb tb/tb_cnn_common_stage_hls.cpp

# ----------------------------
# Solution
# ----------------------------
open_solution "solution1" -flow_target vivado

# Arty A7-100T / Artix-7 part
set_part {xc7a100tcsg324-1}

create_clock -period 10 -name default

# ----------------------------
# Include paths
# ----------------------------
set_property -name {syn.cflags} -value {-Iinclude -Isrc -Ilayers -Icommon -Itb -Wno-unknown-pragmas} -objects [current_fileset]
set_property -name {tb.cflags}  -value {-Iinclude -Isrc -Ilayers -Icommon -Itb -Wno-unknown-pragmas} -objects [current_fileset]

# ----------------------------
# Run C simulation only first
# ----------------------------
csim_design

exit