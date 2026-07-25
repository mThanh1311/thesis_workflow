set moduleName stem_forward
set isTopModule 0
set isCombinational 0
set isDatapathOnly 0
set isPipelined 0
set pipeline_type none
set FunctionProtocol ap_ctrl_hs
set isOneStateSeq 0
set ProfileFlag 0
set StallSigGenFlag 0
set isEnableWaveformDebug 1
set hasInterrupt 0
set C_modelName {stem_forward}
set C_modelType { void 0 }
set C_modelArgList {
	{ output_r int 8 regular {array 5120 { 0 3 } 0 1 }  }
	{ in_buf int 8 regular {array 5120 { 1 1 } 1 1 } {global 0}  }
}
set C_modelArgMapList {[ 
	{ "Name" : "output_r", "interface" : "memory", "bitwidth" : 8, "direction" : "WRITEONLY"} , 
 	{ "Name" : "in_buf", "interface" : "memory", "bitwidth" : 8, "direction" : "READONLY", "extern" : 0} ]}
# RTL Port declarations: 
set portNum 16
set portList { 
	{ ap_clk sc_in sc_logic 1 clock -1 } 
	{ ap_rst sc_in sc_logic 1 reset -1 active_high_sync } 
	{ ap_start sc_in sc_logic 1 start -1 } 
	{ ap_done sc_out sc_logic 1 predone -1 } 
	{ ap_idle sc_out sc_logic 1 done -1 } 
	{ ap_ready sc_out sc_logic 1 ready -1 } 
	{ output_r_address0 sc_out sc_lv 13 signal 0 } 
	{ output_r_ce0 sc_out sc_logic 1 signal 0 } 
	{ output_r_we0 sc_out sc_logic 1 signal 0 } 
	{ output_r_d0 sc_out sc_lv 8 signal 0 } 
	{ in_buf_address0 sc_out sc_lv 13 signal 1 } 
	{ in_buf_ce0 sc_out sc_logic 1 signal 1 } 
	{ in_buf_q0 sc_in sc_lv 8 signal 1 } 
	{ in_buf_address1 sc_out sc_lv 13 signal 1 } 
	{ in_buf_ce1 sc_out sc_logic 1 signal 1 } 
	{ in_buf_q1 sc_in sc_lv 8 signal 1 } 
}
set NewPortList {[ 
	{ "name": "ap_clk", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "clock", "bundle":{"name": "ap_clk", "role": "default" }} , 
 	{ "name": "ap_rst", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "reset", "bundle":{"name": "ap_rst", "role": "default" }} , 
 	{ "name": "ap_start", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "start", "bundle":{"name": "ap_start", "role": "default" }} , 
 	{ "name": "ap_done", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "predone", "bundle":{"name": "ap_done", "role": "default" }} , 
 	{ "name": "ap_idle", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "done", "bundle":{"name": "ap_idle", "role": "default" }} , 
 	{ "name": "ap_ready", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "ready", "bundle":{"name": "ap_ready", "role": "default" }} , 
 	{ "name": "output_r_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":13, "type": "signal", "bundle":{"name": "output_r", "role": "address0" }} , 
 	{ "name": "output_r_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "output_r", "role": "ce0" }} , 
 	{ "name": "output_r_we0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "output_r", "role": "we0" }} , 
 	{ "name": "output_r_d0", "direction": "out", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "output_r", "role": "d0" }} , 
 	{ "name": "in_buf_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":13, "type": "signal", "bundle":{"name": "in_buf", "role": "address0" }} , 
 	{ "name": "in_buf_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "in_buf", "role": "ce0" }} , 
 	{ "name": "in_buf_q0", "direction": "in", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "in_buf", "role": "q0" }} , 
 	{ "name": "in_buf_address1", "direction": "out", "datatype": "sc_lv", "bitwidth":13, "type": "signal", "bundle":{"name": "in_buf", "role": "address1" }} , 
 	{ "name": "in_buf_ce1", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "in_buf", "role": "ce1" }} , 
 	{ "name": "in_buf_q1", "direction": "in", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "in_buf", "role": "q1" }}  ]}

set RtlHierarchyInfo {[
	{"ID" : "0", "Level" : "0", "Path" : "`AUTOTB_DUT_INST", "Parent" : "", "Child" : ["1", "2", "14"],
		"CDFG" : "stem_forward",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "20498", "EstimateLatencyMax" : "20498",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "output_r", "Type" : "Memory", "Direction" : "O",
				"SubConnect" : [
					{"ID" : "14", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_10_1_fu_34", "Port" : "output_r", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
			{"Name" : "stem_b", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "2", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "stem_b", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "stem_m", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "2", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "stem_m", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "stem_s", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "2", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "stem_s", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "stem_w", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "2", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "stem_w", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "in_buf", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "2", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "in_buf", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "conv_out", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "2", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "conv_out", "Inst_start_state" : "1", "Inst_end_state" : "2"},
					{"ID" : "14", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_10_1_fu_34", "Port" : "conv_out", "Inst_start_state" : "3", "Inst_end_state" : "4"}]}]},
	{"ID" : "1", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.conv_out_U", "Parent" : "0"},
	{"ID" : "2", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Parent" : "0", "Child" : ["3", "4", "5", "6", "7", "8", "9", "10", "11", "12", "13"],
		"CDFG" : "stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "15372", "EstimateLatencyMax" : "15372",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "stem_b", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "stem_m", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "stem_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "stem_w", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "in_buf", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "conv_out", "Type" : "Memory", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_49_1_VITIS_LOOP_50_2", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "3", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage1", "LastStateIter" : "ap_enable_reg_pp0_iter4", "LastStateBlock" : "ap_block_pp0_stage1_subdone", "QuitState" : "ap_ST_fsm_pp0_stage1", "QuitStateIter" : "ap_enable_reg_pp0_iter4", "QuitStateBlock" : "ap_block_pp0_stage1_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "3", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.stem_b_U", "Parent" : "2"},
	{"ID" : "4", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.stem_m_U", "Parent" : "2"},
	{"ID" : "5", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.stem_s_U", "Parent" : "2"},
	{"ID" : "6", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.stem_w_U", "Parent" : "2"},
	{"ID" : "7", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mul_9s_8s_17_1_1_U4", "Parent" : "2"},
	{"ID" : "8", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mul_9s_8s_17_1_1_U5", "Parent" : "2"},
	{"ID" : "9", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mul_19s_31ns_50_2_1_U6", "Parent" : "2"},
	{"ID" : "10", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mac_muladd_9s_8s_17s_17_4_1_U7", "Parent" : "2"},
	{"ID" : "11", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mac_muladd_9s_8s_17s_17_4_1_U8", "Parent" : "2"},
	{"ID" : "12", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mac_muladd_9s_8s_17s_18_4_1_U9", "Parent" : "2"},
	{"ID" : "13", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.flow_control_loop_pipe_sequential_init_U", "Parent" : "2"},
	{"ID" : "14", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_10_1_fu_34", "Parent" : "0", "Child" : ["15"],
		"CDFG" : "stem_forward_Pipeline_VITIS_LOOP_10_1",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "5123", "EstimateLatencyMax" : "5123",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "output_r", "Type" : "Memory", "Direction" : "O"},
			{"Name" : "conv_out", "Type" : "Memory", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_10_1", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "15", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_Pipeline_VITIS_LOOP_10_1_fu_34.flow_control_loop_pipe_sequential_init_U", "Parent" : "14"}]}


set ArgLastReadFirstWriteLatency {
	stem_forward {
		output_r {Type O LastRead -1 FirstWrite 2}
		stem_b {Type I LastRead -1 FirstWrite -1}
		stem_m {Type I LastRead -1 FirstWrite -1}
		stem_s {Type I LastRead -1 FirstWrite -1}
		stem_w {Type I LastRead -1 FirstWrite -1}
		in_buf {Type I LastRead 3 FirstWrite -1}
		conv_out {Type IO LastRead -1 FirstWrite -1}}
	stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2 {
		stem_b {Type I LastRead -1 FirstWrite -1}
		stem_m {Type I LastRead -1 FirstWrite -1}
		stem_s {Type I LastRead -1 FirstWrite -1}
		stem_w {Type I LastRead -1 FirstWrite -1}
		in_buf {Type I LastRead 3 FirstWrite -1}
		conv_out {Type O LastRead -1 FirstWrite 13}}
	stem_forward_Pipeline_VITIS_LOOP_10_1 {
		output_r {Type O LastRead -1 FirstWrite 2}
		conv_out {Type I LastRead 0 FirstWrite -1}}}

set hasDtUnsupportedChannel 0

set PerformanceInfo {[
	{"Name" : "Latency", "Min" : "20498", "Max" : "20498"}
	, {"Name" : "Interval", "Min" : "20498", "Max" : "20498"}
]}

set PipelineEnableSignalInfo {[
]}

set Spec2ImplPortList { 
	output_r { ap_memory {  { output_r_address0 mem_address 1 13 }  { output_r_ce0 mem_ce 1 1 }  { output_r_we0 mem_we 1 1 }  { output_r_d0 mem_din 1 8 } } }
	in_buf { ap_memory {  { in_buf_address0 mem_address 1 13 }  { in_buf_ce0 mem_ce 1 1 }  { in_buf_q0 mem_dout 0 8 }  { in_buf_address1 MemPortADDR2 1 13 }  { in_buf_ce1 MemPortCE2 1 1 }  { in_buf_q1 MemPortDOUT2 0 8 } } }
}
