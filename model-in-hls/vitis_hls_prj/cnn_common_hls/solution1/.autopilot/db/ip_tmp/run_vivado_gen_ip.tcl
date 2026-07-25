create_project prj -part xc7a100t-csg324-1 -force
set_property target_language verilog [current_project]
set vivado_ver [version -short]
set COE_DIR "../../syn/verilog"
source "D:/Thesis/workspaces/model-in-hls/vitis_hls_prj/cnn_common_hls/solution1/syn/verilog/cnn_common_stage_hls_dmul_64ns_64ns_64_7_max_dsp_1_ip.tcl"
source "D:/Thesis/workspaces/model-in-hls/vitis_hls_prj/cnn_common_hls/solution1/syn/verilog/cnn_common_stage_hls_fcmp_32ns_32ns_1_2_no_dsp_1_ip.tcl"
source "D:/Thesis/workspaces/model-in-hls/vitis_hls_prj/cnn_common_hls/solution1/syn/verilog/cnn_common_stage_hls_fpext_32ns_64_2_no_dsp_1_ip.tcl"
