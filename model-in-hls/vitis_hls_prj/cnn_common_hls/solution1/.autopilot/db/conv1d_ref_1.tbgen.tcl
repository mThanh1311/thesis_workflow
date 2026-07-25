set moduleName conv1d_ref_1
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
set C_modelName {conv1d_ref.1}
set C_modelType { void 0 }
set C_modelArgList {
	{ input_r int 8 regular {array 5120 { 1 3 } 1 1 }  }
	{ weight int 8 regular {array 12288 { 1 } 1 1 }  }
	{ bias int 9 regular {array 64 { 1 } 1 1 }  }
	{ output_r int 8 regular {array 5120 { 0 3 } 0 1 }  }
	{ multiplier int 31 regular {array 64 { 1 } 1 1 }  }
	{ shift int 4 regular {array 64 { 1 } 1 1 }  }
	{ Zx_offset int 7 regular  }
	{ Zw int 1 regular {array 64 { 1 } 1 1 }  }
	{ Zy_offset int 7 regular  }
}
set C_modelArgMapList {[ 
	{ "Name" : "input_r", "interface" : "memory", "bitwidth" : 8, "direction" : "READONLY"} , 
 	{ "Name" : "weight", "interface" : "memory", "bitwidth" : 8, "direction" : "READONLY"} , 
 	{ "Name" : "bias", "interface" : "memory", "bitwidth" : 9, "direction" : "READONLY"} , 
 	{ "Name" : "output_r", "interface" : "memory", "bitwidth" : 8, "direction" : "WRITEONLY"} , 
 	{ "Name" : "multiplier", "interface" : "memory", "bitwidth" : 31, "direction" : "READONLY"} , 
 	{ "Name" : "shift", "interface" : "memory", "bitwidth" : 4, "direction" : "READONLY"} , 
 	{ "Name" : "Zx_offset", "interface" : "wire", "bitwidth" : 7, "direction" : "READONLY"} , 
 	{ "Name" : "Zw", "interface" : "memory", "bitwidth" : 1, "direction" : "READONLY"} , 
 	{ "Name" : "Zy_offset", "interface" : "wire", "bitwidth" : 7, "direction" : "READONLY"} ]}
# RTL Port declarations: 
set portNum 30
set portList { 
	{ ap_clk sc_in sc_logic 1 clock -1 } 
	{ ap_rst sc_in sc_logic 1 reset -1 active_high_sync } 
	{ ap_start sc_in sc_logic 1 start -1 } 
	{ ap_done sc_out sc_logic 1 predone -1 } 
	{ ap_idle sc_out sc_logic 1 done -1 } 
	{ ap_ready sc_out sc_logic 1 ready -1 } 
	{ input_r_address0 sc_out sc_lv 13 signal 0 } 
	{ input_r_ce0 sc_out sc_logic 1 signal 0 } 
	{ input_r_q0 sc_in sc_lv 8 signal 0 } 
	{ weight_address0 sc_out sc_lv 14 signal 1 } 
	{ weight_ce0 sc_out sc_logic 1 signal 1 } 
	{ weight_q0 sc_in sc_lv 8 signal 1 } 
	{ bias_address0 sc_out sc_lv 6 signal 2 } 
	{ bias_ce0 sc_out sc_logic 1 signal 2 } 
	{ bias_q0 sc_in sc_lv 9 signal 2 } 
	{ output_r_address0 sc_out sc_lv 13 signal 3 } 
	{ output_r_ce0 sc_out sc_logic 1 signal 3 } 
	{ output_r_we0 sc_out sc_logic 1 signal 3 } 
	{ output_r_d0 sc_out sc_lv 8 signal 3 } 
	{ multiplier_address0 sc_out sc_lv 6 signal 4 } 
	{ multiplier_ce0 sc_out sc_logic 1 signal 4 } 
	{ multiplier_q0 sc_in sc_lv 31 signal 4 } 
	{ shift_address0 sc_out sc_lv 6 signal 5 } 
	{ shift_ce0 sc_out sc_logic 1 signal 5 } 
	{ shift_q0 sc_in sc_lv 4 signal 5 } 
	{ Zx_offset sc_in sc_lv 7 signal 6 } 
	{ Zw_address0 sc_out sc_lv 6 signal 7 } 
	{ Zw_ce0 sc_out sc_logic 1 signal 7 } 
	{ Zw_q0 sc_in sc_lv 1 signal 7 } 
	{ Zy_offset sc_in sc_lv 7 signal 8 } 
}
set NewPortList {[ 
	{ "name": "ap_clk", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "clock", "bundle":{"name": "ap_clk", "role": "default" }} , 
 	{ "name": "ap_rst", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "reset", "bundle":{"name": "ap_rst", "role": "default" }} , 
 	{ "name": "ap_start", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "start", "bundle":{"name": "ap_start", "role": "default" }} , 
 	{ "name": "ap_done", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "predone", "bundle":{"name": "ap_done", "role": "default" }} , 
 	{ "name": "ap_idle", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "done", "bundle":{"name": "ap_idle", "role": "default" }} , 
 	{ "name": "ap_ready", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "ready", "bundle":{"name": "ap_ready", "role": "default" }} , 
 	{ "name": "input_r_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":13, "type": "signal", "bundle":{"name": "input_r", "role": "address0" }} , 
 	{ "name": "input_r_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "input_r", "role": "ce0" }} , 
 	{ "name": "input_r_q0", "direction": "in", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "input_r", "role": "q0" }} , 
 	{ "name": "weight_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":14, "type": "signal", "bundle":{"name": "weight", "role": "address0" }} , 
 	{ "name": "weight_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "weight", "role": "ce0" }} , 
 	{ "name": "weight_q0", "direction": "in", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "weight", "role": "q0" }} , 
 	{ "name": "bias_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":6, "type": "signal", "bundle":{"name": "bias", "role": "address0" }} , 
 	{ "name": "bias_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "bias", "role": "ce0" }} , 
 	{ "name": "bias_q0", "direction": "in", "datatype": "sc_lv", "bitwidth":9, "type": "signal", "bundle":{"name": "bias", "role": "q0" }} , 
 	{ "name": "output_r_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":13, "type": "signal", "bundle":{"name": "output_r", "role": "address0" }} , 
 	{ "name": "output_r_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "output_r", "role": "ce0" }} , 
 	{ "name": "output_r_we0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "output_r", "role": "we0" }} , 
 	{ "name": "output_r_d0", "direction": "out", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "output_r", "role": "d0" }} , 
 	{ "name": "multiplier_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":6, "type": "signal", "bundle":{"name": "multiplier", "role": "address0" }} , 
 	{ "name": "multiplier_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "multiplier", "role": "ce0" }} , 
 	{ "name": "multiplier_q0", "direction": "in", "datatype": "sc_lv", "bitwidth":31, "type": "signal", "bundle":{"name": "multiplier", "role": "q0" }} , 
 	{ "name": "shift_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":6, "type": "signal", "bundle":{"name": "shift", "role": "address0" }} , 
 	{ "name": "shift_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "shift", "role": "ce0" }} , 
 	{ "name": "shift_q0", "direction": "in", "datatype": "sc_lv", "bitwidth":4, "type": "signal", "bundle":{"name": "shift", "role": "q0" }} , 
 	{ "name": "Zx_offset", "direction": "in", "datatype": "sc_lv", "bitwidth":7, "type": "signal", "bundle":{"name": "Zx_offset", "role": "default" }} , 
 	{ "name": "Zw_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":6, "type": "signal", "bundle":{"name": "Zw", "role": "address0" }} , 
 	{ "name": "Zw_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "Zw", "role": "ce0" }} , 
 	{ "name": "Zw_q0", "direction": "in", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "Zw", "role": "q0" }} , 
 	{ "name": "Zy_offset", "direction": "in", "datatype": "sc_lv", "bitwidth":7, "type": "signal", "bundle":{"name": "Zy_offset", "role": "default" }}  ]}

set RtlHierarchyInfo {[
	{"ID" : "0", "Level" : "0", "Path" : "`AUTOTB_DUT_INST", "Parent" : "", "Child" : ["1", "4"],
		"CDFG" : "conv1d_ref_1",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "1064961", "EstimateLatencyMax" : "1064961",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "input_r", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "1", "SubInstance" : "grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177", "Port" : "input_r", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
			{"Name" : "weight", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "1", "SubInstance" : "grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177", "Port" : "weight", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
			{"Name" : "bias", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "output_r", "Type" : "Memory", "Direction" : "O"},
			{"Name" : "multiplier", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "shift", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "Zx_offset", "Type" : "None", "Direction" : "I"},
			{"Name" : "Zw", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "Zy_offset", "Type" : "None", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_49_1_VITIS_LOOP_50_2", "PipelineType" : "no",
				"LoopDec" : {"FSMBitwidth" : "10", "FirstState" : "ap_ST_fsm_state2", "LastState" : ["ap_ST_fsm_state10"], "QuitState" : ["ap_ST_fsm_state2"], "PreState" : ["ap_ST_fsm_state1"], "PostState" : ["ap_ST_fsm_state1"], "OneDepthLoop" : "0", "OneStateBlock": ""}}]},
	{"ID" : "1", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177", "Parent" : "0", "Child" : ["2", "3"],
		"CDFG" : "conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "199", "EstimateLatencyMax" : "199",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "sext_ln49", "Type" : "None", "Direction" : "I"},
			{"Name" : "p_mid", "Type" : "None", "Direction" : "I"},
			{"Name" : "zext_ln50", "Type" : "None", "Direction" : "I"},
			{"Name" : "input_r", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "conv", "Type" : "None", "Direction" : "I"},
			{"Name" : "Zx_offset_cast", "Type" : "None", "Direction" : "I"},
			{"Name" : "weight", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "zext_ln49_32", "Type" : "None", "Direction" : "I"},
			{"Name" : "acc_2_out", "Type" : "Vld", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_54_3_VITIS_LOOP_55_4", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter6", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter6", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "2", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177.mac_muladd_9s_9s_24s_24_4_1_U106", "Parent" : "1"},
	{"ID" : "3", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177.flow_control_loop_pipe_sequential_init_U", "Parent" : "1"},
	{"ID" : "4", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.mul_24s_31ns_55_2_1_U117", "Parent" : "0"}]}


set ArgLastReadFirstWriteLatency {
	conv1d_ref_1 {
		input_r {Type I LastRead 2 FirstWrite -1}
		weight {Type I LastRead 2 FirstWrite -1}
		bias {Type I LastRead 1 FirstWrite -1}
		output_r {Type O LastRead -1 FirstWrite 9}
		multiplier {Type I LastRead 1 FirstWrite -1}
		shift {Type I LastRead 1 FirstWrite -1}
		Zx_offset {Type I LastRead 0 FirstWrite -1}
		Zw {Type I LastRead 1 FirstWrite -1}
		Zy_offset {Type I LastRead 0 FirstWrite -1}}
	conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4 {
		sext_ln49 {Type I LastRead 0 FirstWrite -1}
		p_mid {Type I LastRead 0 FirstWrite -1}
		zext_ln50 {Type I LastRead 0 FirstWrite -1}
		input_r {Type I LastRead 2 FirstWrite -1}
		conv {Type I LastRead 0 FirstWrite -1}
		Zx_offset_cast {Type I LastRead 0 FirstWrite -1}
		weight {Type I LastRead 2 FirstWrite -1}
		zext_ln49_32 {Type I LastRead 0 FirstWrite -1}
		acc_2_out {Type O LastRead -1 FirstWrite 5}}}

set hasDtUnsupportedChannel 0

set PerformanceInfo {[
	{"Name" : "Latency", "Min" : "1064961", "Max" : "1064961"}
	, {"Name" : "Interval", "Min" : "1064961", "Max" : "1064961"}
]}

set PipelineEnableSignalInfo {[
]}

set Spec2ImplPortList { 
	input_r { ap_memory {  { input_r_address0 mem_address 1 13 }  { input_r_ce0 mem_ce 1 1 }  { input_r_q0 mem_dout 0 8 } } }
	weight { ap_memory {  { weight_address0 mem_address 1 14 }  { weight_ce0 mem_ce 1 1 }  { weight_q0 mem_dout 0 8 } } }
	bias { ap_memory {  { bias_address0 mem_address 1 6 }  { bias_ce0 mem_ce 1 1 }  { bias_q0 mem_dout 0 9 } } }
	output_r { ap_memory {  { output_r_address0 mem_address 1 13 }  { output_r_ce0 mem_ce 1 1 }  { output_r_we0 mem_we 1 1 }  { output_r_d0 mem_din 1 8 } } }
	multiplier { ap_memory {  { multiplier_address0 mem_address 1 6 }  { multiplier_ce0 mem_ce 1 1 }  { multiplier_q0 mem_dout 0 31 } } }
	shift { ap_memory {  { shift_address0 mem_address 1 6 }  { shift_ce0 mem_ce 1 1 }  { shift_q0 mem_dout 0 4 } } }
	Zx_offset { ap_none {  { Zx_offset in_data 0 7 } } }
	Zw { ap_memory {  { Zw_address0 mem_address 1 6 }  { Zw_ce0 mem_ce 1 1 }  { Zw_q0 mem_dout 0 1 } } }
	Zy_offset { ap_none {  { Zy_offset in_data 0 7 } } }
}
