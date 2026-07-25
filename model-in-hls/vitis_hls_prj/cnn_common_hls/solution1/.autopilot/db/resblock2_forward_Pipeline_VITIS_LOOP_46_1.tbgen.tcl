set moduleName resblock2_forward_Pipeline_VITIS_LOOP_46_1
set isTopModule 0
set isCombinational 0
set isDatapathOnly 0
set isPipelined 1
set pipeline_type none
set FunctionProtocol ap_ctrl_hs
set isOneStateSeq 0
set ProfileFlag 0
set StallSigGenFlag 0
set isEnableWaveformDebug 1
set hasInterrupt 0
set C_modelName {resblock2_forward_Pipeline_VITIS_LOOP_46_1}
set C_modelType { void 0 }
set C_modelArgList {
	{ input_r int 8 regular {array 5120 { 1 3 } 1 1 }  }
	{ M1_cast int 32 regular  }
	{ rounding int 64 regular  }
	{ sh_prom6_i_i int 32 regular  }
	{ sh_prom10_i_i int 32 regular  }
	{ cmp_i_i int 1 regular  }
	{ M2_cast int 32 regular  }
	{ rounding_2 int 64 regular  }
	{ sh_prom6_i16_i int 32 regular  }
	{ sh_prom10_i21_i int 32 regular  }
	{ cmp_i8_i int 1 regular  }
	{ scratch2 int 8 regular {array 5120 { 1 3 } 1 1 } {global 0}  }
	{ scratch1 int 8 regular {array 5120 { 0 3 } 0 1 } {global 1}  }
}
set C_modelArgMapList {[ 
	{ "Name" : "input_r", "interface" : "memory", "bitwidth" : 8, "direction" : "READONLY"} , 
 	{ "Name" : "M1_cast", "interface" : "wire", "bitwidth" : 32, "direction" : "READONLY"} , 
 	{ "Name" : "rounding", "interface" : "wire", "bitwidth" : 64, "direction" : "READONLY"} , 
 	{ "Name" : "sh_prom6_i_i", "interface" : "wire", "bitwidth" : 32, "direction" : "READONLY"} , 
 	{ "Name" : "sh_prom10_i_i", "interface" : "wire", "bitwidth" : 32, "direction" : "READONLY"} , 
 	{ "Name" : "cmp_i_i", "interface" : "wire", "bitwidth" : 1, "direction" : "READONLY"} , 
 	{ "Name" : "M2_cast", "interface" : "wire", "bitwidth" : 32, "direction" : "READONLY"} , 
 	{ "Name" : "rounding_2", "interface" : "wire", "bitwidth" : 64, "direction" : "READONLY"} , 
 	{ "Name" : "sh_prom6_i16_i", "interface" : "wire", "bitwidth" : 32, "direction" : "READONLY"} , 
 	{ "Name" : "sh_prom10_i21_i", "interface" : "wire", "bitwidth" : 32, "direction" : "READONLY"} , 
 	{ "Name" : "cmp_i8_i", "interface" : "wire", "bitwidth" : 1, "direction" : "READONLY"} , 
 	{ "Name" : "scratch2", "interface" : "memory", "bitwidth" : 8, "direction" : "READONLY", "extern" : 0} , 
 	{ "Name" : "scratch1", "interface" : "memory", "bitwidth" : 8, "direction" : "WRITEONLY", "extern" : 0} ]}
# RTL Port declarations: 
set portNum 26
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
	{ M1_cast sc_in sc_lv 32 signal 1 } 
	{ rounding sc_in sc_lv 64 signal 2 } 
	{ sh_prom6_i_i sc_in sc_lv 32 signal 3 } 
	{ sh_prom10_i_i sc_in sc_lv 32 signal 4 } 
	{ cmp_i_i sc_in sc_lv 1 signal 5 } 
	{ M2_cast sc_in sc_lv 32 signal 6 } 
	{ rounding_2 sc_in sc_lv 64 signal 7 } 
	{ sh_prom6_i16_i sc_in sc_lv 32 signal 8 } 
	{ sh_prom10_i21_i sc_in sc_lv 32 signal 9 } 
	{ cmp_i8_i sc_in sc_lv 1 signal 10 } 
	{ scratch2_address0 sc_out sc_lv 13 signal 11 } 
	{ scratch2_ce0 sc_out sc_logic 1 signal 11 } 
	{ scratch2_q0 sc_in sc_lv 8 signal 11 } 
	{ scratch1_address0 sc_out sc_lv 13 signal 12 } 
	{ scratch1_ce0 sc_out sc_logic 1 signal 12 } 
	{ scratch1_we0 sc_out sc_logic 1 signal 12 } 
	{ scratch1_d0 sc_out sc_lv 8 signal 12 } 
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
 	{ "name": "M1_cast", "direction": "in", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "M1_cast", "role": "default" }} , 
 	{ "name": "rounding", "direction": "in", "datatype": "sc_lv", "bitwidth":64, "type": "signal", "bundle":{"name": "rounding", "role": "default" }} , 
 	{ "name": "sh_prom6_i_i", "direction": "in", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "sh_prom6_i_i", "role": "default" }} , 
 	{ "name": "sh_prom10_i_i", "direction": "in", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "sh_prom10_i_i", "role": "default" }} , 
 	{ "name": "cmp_i_i", "direction": "in", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "cmp_i_i", "role": "default" }} , 
 	{ "name": "M2_cast", "direction": "in", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "M2_cast", "role": "default" }} , 
 	{ "name": "rounding_2", "direction": "in", "datatype": "sc_lv", "bitwidth":64, "type": "signal", "bundle":{"name": "rounding_2", "role": "default" }} , 
 	{ "name": "sh_prom6_i16_i", "direction": "in", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "sh_prom6_i16_i", "role": "default" }} , 
 	{ "name": "sh_prom10_i21_i", "direction": "in", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "sh_prom10_i21_i", "role": "default" }} , 
 	{ "name": "cmp_i8_i", "direction": "in", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "cmp_i8_i", "role": "default" }} , 
 	{ "name": "scratch2_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":13, "type": "signal", "bundle":{"name": "scratch2", "role": "address0" }} , 
 	{ "name": "scratch2_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "scratch2", "role": "ce0" }} , 
 	{ "name": "scratch2_q0", "direction": "in", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "scratch2", "role": "q0" }} , 
 	{ "name": "scratch1_address0", "direction": "out", "datatype": "sc_lv", "bitwidth":13, "type": "signal", "bundle":{"name": "scratch1", "role": "address0" }} , 
 	{ "name": "scratch1_ce0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "scratch1", "role": "ce0" }} , 
 	{ "name": "scratch1_we0", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "scratch1", "role": "we0" }} , 
 	{ "name": "scratch1_d0", "direction": "out", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "scratch1", "role": "d0" }}  ]}

set RtlHierarchyInfo {[
	{"ID" : "0", "Level" : "0", "Path" : "`AUTOTB_DUT_INST", "Parent" : "", "Child" : ["1", "2", "3"],
		"CDFG" : "resblock2_forward_Pipeline_VITIS_LOOP_46_1",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "5129", "EstimateLatencyMax" : "5129",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "input_r", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "M1_cast", "Type" : "None", "Direction" : "I"},
			{"Name" : "rounding", "Type" : "None", "Direction" : "I"},
			{"Name" : "sh_prom6_i_i", "Type" : "None", "Direction" : "I"},
			{"Name" : "sh_prom10_i_i", "Type" : "None", "Direction" : "I"},
			{"Name" : "cmp_i_i", "Type" : "None", "Direction" : "I"},
			{"Name" : "M2_cast", "Type" : "None", "Direction" : "I"},
			{"Name" : "rounding_2", "Type" : "None", "Direction" : "I"},
			{"Name" : "sh_prom6_i16_i", "Type" : "None", "Direction" : "I"},
			{"Name" : "sh_prom10_i21_i", "Type" : "None", "Direction" : "I"},
			{"Name" : "cmp_i8_i", "Type" : "None", "Direction" : "I"},
			{"Name" : "scratch2", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "scratch1", "Type" : "Memory", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_46_1", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter8", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter8", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "1", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.mul_9s_32s_41_2_1_U129", "Parent" : "0"},
	{"ID" : "2", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.mul_9s_32s_41_2_1_U130", "Parent" : "0"},
	{"ID" : "3", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.flow_control_loop_pipe_sequential_init_U", "Parent" : "0"}]}


set ArgLastReadFirstWriteLatency {
	resblock2_forward_Pipeline_VITIS_LOOP_46_1 {
		input_r {Type I LastRead 0 FirstWrite -1}
		M1_cast {Type I LastRead 0 FirstWrite -1}
		rounding {Type I LastRead 0 FirstWrite -1}
		sh_prom6_i_i {Type I LastRead 0 FirstWrite -1}
		sh_prom10_i_i {Type I LastRead 0 FirstWrite -1}
		cmp_i_i {Type I LastRead 0 FirstWrite -1}
		M2_cast {Type I LastRead 0 FirstWrite -1}
		rounding_2 {Type I LastRead 0 FirstWrite -1}
		sh_prom6_i16_i {Type I LastRead 0 FirstWrite -1}
		sh_prom10_i21_i {Type I LastRead 0 FirstWrite -1}
		cmp_i8_i {Type I LastRead 0 FirstWrite -1}
		scratch2 {Type I LastRead 0 FirstWrite -1}
		scratch1 {Type O LastRead -1 FirstWrite 8}}}

set hasDtUnsupportedChannel 0

set PerformanceInfo {[
	{"Name" : "Latency", "Min" : "5129", "Max" : "5129"}
	, {"Name" : "Interval", "Min" : "5129", "Max" : "5129"}
]}

set PipelineEnableSignalInfo {[
	{"Pipeline" : "0", "EnableSignal" : "ap_enable_pp0"}
]}

set Spec2ImplPortList { 
	input_r { ap_memory {  { input_r_address0 mem_address 1 13 }  { input_r_ce0 mem_ce 1 1 }  { input_r_q0 in_data 0 8 } } }
	M1_cast { ap_none {  { M1_cast in_data 0 32 } } }
	rounding { ap_none {  { rounding in_data 0 64 } } }
	sh_prom6_i_i { ap_none {  { sh_prom6_i_i in_data 0 32 } } }
	sh_prom10_i_i { ap_none {  { sh_prom10_i_i in_data 0 32 } } }
	cmp_i_i { ap_none {  { cmp_i_i in_data 0 1 } } }
	M2_cast { ap_none {  { M2_cast in_data 0 32 } } }
	rounding_2 { ap_none {  { rounding_2 in_data 0 64 } } }
	sh_prom6_i16_i { ap_none {  { sh_prom6_i16_i in_data 0 32 } } }
	sh_prom10_i21_i { ap_none {  { sh_prom10_i21_i in_data 0 32 } } }
	cmp_i8_i { ap_none {  { cmp_i8_i in_data 0 1 } } }
	scratch2 { ap_memory {  { scratch2_address0 mem_address 1 13 }  { scratch2_ce0 mem_ce 1 1 }  { scratch2_q0 in_data 0 8 } } }
	scratch1 { ap_memory {  { scratch1_address0 mem_address 1 13 }  { scratch1_ce0 mem_ce 1 1 }  { scratch1_we0 mem_we 1 1 }  { scratch1_d0 mem_din 1 8 } } }
}
