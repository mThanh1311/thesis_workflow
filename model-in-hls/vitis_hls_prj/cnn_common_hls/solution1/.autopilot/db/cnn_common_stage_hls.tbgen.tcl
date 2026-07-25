set moduleName cnn_common_stage_hls
set isTopModule 1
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
set C_modelName {cnn_common_stage_hls}
set C_modelType { void 0 }
set C_modelArgList {
	{ gmem int 8 regular {axi_master 2}  }
	{ input_r int 64 regular {axi_slave 0}  }
	{ output_r int 64 regular {axi_slave 0}  }
	{ stage_id int 32 regular {axi_slave 0}  }
}
set C_modelArgMapList {[ 
	{ "Name" : "gmem", "interface" : "axi_master", "bitwidth" : 8, "direction" : "READWRITE", "bitSlice":[ {"cElement": [{"cName": "input_r","offset": { "type": "dynamic","port_name": "input_r","bundle": "control"},"direction": "READONLY"},{"cName": "output_r","offset": { "type": "dynamic","port_name": "output_r","bundle": "control"},"direction": "WRITEONLY"}]}]} , 
 	{ "Name" : "input_r", "interface" : "axi_slave", "bundle":"control","type":"ap_none","bitwidth" : 64, "direction" : "READONLY", "offset" : {"in":16}, "offset_end" : {"in":27}} , 
 	{ "Name" : "output_r", "interface" : "axi_slave", "bundle":"control","type":"ap_none","bitwidth" : 64, "direction" : "READONLY", "offset" : {"in":28}, "offset_end" : {"in":39}} , 
 	{ "Name" : "stage_id", "interface" : "axi_slave", "bundle":"control","type":"ap_none","bitwidth" : 32, "direction" : "READONLY", "offset" : {"in":40}, "offset_end" : {"in":47}} ]}
# RTL Port declarations: 
set portNum 65
set portList { 
	{ ap_clk sc_in sc_logic 1 clock -1 } 
	{ ap_rst_n sc_in sc_logic 1 reset -1 active_low_sync } 
	{ m_axi_gmem_AWVALID sc_out sc_logic 1 signal 0 } 
	{ m_axi_gmem_AWREADY sc_in sc_logic 1 signal 0 } 
	{ m_axi_gmem_AWADDR sc_out sc_lv 64 signal 0 } 
	{ m_axi_gmem_AWID sc_out sc_lv 1 signal 0 } 
	{ m_axi_gmem_AWLEN sc_out sc_lv 8 signal 0 } 
	{ m_axi_gmem_AWSIZE sc_out sc_lv 3 signal 0 } 
	{ m_axi_gmem_AWBURST sc_out sc_lv 2 signal 0 } 
	{ m_axi_gmem_AWLOCK sc_out sc_lv 2 signal 0 } 
	{ m_axi_gmem_AWCACHE sc_out sc_lv 4 signal 0 } 
	{ m_axi_gmem_AWPROT sc_out sc_lv 3 signal 0 } 
	{ m_axi_gmem_AWQOS sc_out sc_lv 4 signal 0 } 
	{ m_axi_gmem_AWREGION sc_out sc_lv 4 signal 0 } 
	{ m_axi_gmem_AWUSER sc_out sc_lv 1 signal 0 } 
	{ m_axi_gmem_WVALID sc_out sc_logic 1 signal 0 } 
	{ m_axi_gmem_WREADY sc_in sc_logic 1 signal 0 } 
	{ m_axi_gmem_WDATA sc_out sc_lv 32 signal 0 } 
	{ m_axi_gmem_WSTRB sc_out sc_lv 4 signal 0 } 
	{ m_axi_gmem_WLAST sc_out sc_logic 1 signal 0 } 
	{ m_axi_gmem_WID sc_out sc_lv 1 signal 0 } 
	{ m_axi_gmem_WUSER sc_out sc_lv 1 signal 0 } 
	{ m_axi_gmem_ARVALID sc_out sc_logic 1 signal 0 } 
	{ m_axi_gmem_ARREADY sc_in sc_logic 1 signal 0 } 
	{ m_axi_gmem_ARADDR sc_out sc_lv 64 signal 0 } 
	{ m_axi_gmem_ARID sc_out sc_lv 1 signal 0 } 
	{ m_axi_gmem_ARLEN sc_out sc_lv 8 signal 0 } 
	{ m_axi_gmem_ARSIZE sc_out sc_lv 3 signal 0 } 
	{ m_axi_gmem_ARBURST sc_out sc_lv 2 signal 0 } 
	{ m_axi_gmem_ARLOCK sc_out sc_lv 2 signal 0 } 
	{ m_axi_gmem_ARCACHE sc_out sc_lv 4 signal 0 } 
	{ m_axi_gmem_ARPROT sc_out sc_lv 3 signal 0 } 
	{ m_axi_gmem_ARQOS sc_out sc_lv 4 signal 0 } 
	{ m_axi_gmem_ARREGION sc_out sc_lv 4 signal 0 } 
	{ m_axi_gmem_ARUSER sc_out sc_lv 1 signal 0 } 
	{ m_axi_gmem_RVALID sc_in sc_logic 1 signal 0 } 
	{ m_axi_gmem_RREADY sc_out sc_logic 1 signal 0 } 
	{ m_axi_gmem_RDATA sc_in sc_lv 32 signal 0 } 
	{ m_axi_gmem_RLAST sc_in sc_logic 1 signal 0 } 
	{ m_axi_gmem_RID sc_in sc_lv 1 signal 0 } 
	{ m_axi_gmem_RUSER sc_in sc_lv 1 signal 0 } 
	{ m_axi_gmem_RRESP sc_in sc_lv 2 signal 0 } 
	{ m_axi_gmem_BVALID sc_in sc_logic 1 signal 0 } 
	{ m_axi_gmem_BREADY sc_out sc_logic 1 signal 0 } 
	{ m_axi_gmem_BRESP sc_in sc_lv 2 signal 0 } 
	{ m_axi_gmem_BID sc_in sc_lv 1 signal 0 } 
	{ m_axi_gmem_BUSER sc_in sc_lv 1 signal 0 } 
	{ s_axi_control_AWVALID sc_in sc_logic 1 signal -1 } 
	{ s_axi_control_AWREADY sc_out sc_logic 1 signal -1 } 
	{ s_axi_control_AWADDR sc_in sc_lv 6 signal -1 } 
	{ s_axi_control_WVALID sc_in sc_logic 1 signal -1 } 
	{ s_axi_control_WREADY sc_out sc_logic 1 signal -1 } 
	{ s_axi_control_WDATA sc_in sc_lv 32 signal -1 } 
	{ s_axi_control_WSTRB sc_in sc_lv 4 signal -1 } 
	{ s_axi_control_ARVALID sc_in sc_logic 1 signal -1 } 
	{ s_axi_control_ARREADY sc_out sc_logic 1 signal -1 } 
	{ s_axi_control_ARADDR sc_in sc_lv 6 signal -1 } 
	{ s_axi_control_RVALID sc_out sc_logic 1 signal -1 } 
	{ s_axi_control_RREADY sc_in sc_logic 1 signal -1 } 
	{ s_axi_control_RDATA sc_out sc_lv 32 signal -1 } 
	{ s_axi_control_RRESP sc_out sc_lv 2 signal -1 } 
	{ s_axi_control_BVALID sc_out sc_logic 1 signal -1 } 
	{ s_axi_control_BREADY sc_in sc_logic 1 signal -1 } 
	{ s_axi_control_BRESP sc_out sc_lv 2 signal -1 } 
	{ interrupt sc_out sc_logic 1 signal -1 } 
}
set NewPortList {[ 
	{ "name": "s_axi_control_AWADDR", "direction": "in", "datatype": "sc_lv", "bitwidth":6, "type": "signal", "bundle":{"name": "control", "role": "AWADDR" },"address":[{"name":"cnn_common_stage_hls","role":"start","value":"0","valid_bit":"0"},{"name":"cnn_common_stage_hls","role":"continue","value":"0","valid_bit":"4"},{"name":"cnn_common_stage_hls","role":"auto_start","value":"0","valid_bit":"7"},{"name":"input_r","role":"data","value":"16"},{"name":"output_r","role":"data","value":"28"},{"name":"stage_id","role":"data","value":"40"}] },
	{ "name": "s_axi_control_AWVALID", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "AWVALID" } },
	{ "name": "s_axi_control_AWREADY", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "AWREADY" } },
	{ "name": "s_axi_control_WVALID", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "WVALID" } },
	{ "name": "s_axi_control_WREADY", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "WREADY" } },
	{ "name": "s_axi_control_WDATA", "direction": "in", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "control", "role": "WDATA" } },
	{ "name": "s_axi_control_WSTRB", "direction": "in", "datatype": "sc_lv", "bitwidth":4, "type": "signal", "bundle":{"name": "control", "role": "WSTRB" } },
	{ "name": "s_axi_control_ARADDR", "direction": "in", "datatype": "sc_lv", "bitwidth":6, "type": "signal", "bundle":{"name": "control", "role": "ARADDR" },"address":[{"name":"cnn_common_stage_hls","role":"start","value":"0","valid_bit":"0"},{"name":"cnn_common_stage_hls","role":"done","value":"0","valid_bit":"1"},{"name":"cnn_common_stage_hls","role":"idle","value":"0","valid_bit":"2"},{"name":"cnn_common_stage_hls","role":"ready","value":"0","valid_bit":"3"},{"name":"cnn_common_stage_hls","role":"auto_start","value":"0","valid_bit":"7"}] },
	{ "name": "s_axi_control_ARVALID", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "ARVALID" } },
	{ "name": "s_axi_control_ARREADY", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "ARREADY" } },
	{ "name": "s_axi_control_RVALID", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "RVALID" } },
	{ "name": "s_axi_control_RREADY", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "RREADY" } },
	{ "name": "s_axi_control_RDATA", "direction": "out", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "control", "role": "RDATA" } },
	{ "name": "s_axi_control_RRESP", "direction": "out", "datatype": "sc_lv", "bitwidth":2, "type": "signal", "bundle":{"name": "control", "role": "RRESP" } },
	{ "name": "s_axi_control_BVALID", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "BVALID" } },
	{ "name": "s_axi_control_BREADY", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "BREADY" } },
	{ "name": "s_axi_control_BRESP", "direction": "out", "datatype": "sc_lv", "bitwidth":2, "type": "signal", "bundle":{"name": "control", "role": "BRESP" } },
	{ "name": "interrupt", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "control", "role": "interrupt" } }, 
 	{ "name": "ap_clk", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "clock", "bundle":{"name": "ap_clk", "role": "default" }} , 
 	{ "name": "ap_rst_n", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "reset", "bundle":{"name": "ap_rst_n", "role": "default" }} , 
 	{ "name": "m_axi_gmem_AWVALID", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "AWVALID" }} , 
 	{ "name": "m_axi_gmem_AWREADY", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "AWREADY" }} , 
 	{ "name": "m_axi_gmem_AWADDR", "direction": "out", "datatype": "sc_lv", "bitwidth":64, "type": "signal", "bundle":{"name": "gmem", "role": "AWADDR" }} , 
 	{ "name": "m_axi_gmem_AWID", "direction": "out", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "AWID" }} , 
 	{ "name": "m_axi_gmem_AWLEN", "direction": "out", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "gmem", "role": "AWLEN" }} , 
 	{ "name": "m_axi_gmem_AWSIZE", "direction": "out", "datatype": "sc_lv", "bitwidth":3, "type": "signal", "bundle":{"name": "gmem", "role": "AWSIZE" }} , 
 	{ "name": "m_axi_gmem_AWBURST", "direction": "out", "datatype": "sc_lv", "bitwidth":2, "type": "signal", "bundle":{"name": "gmem", "role": "AWBURST" }} , 
 	{ "name": "m_axi_gmem_AWLOCK", "direction": "out", "datatype": "sc_lv", "bitwidth":2, "type": "signal", "bundle":{"name": "gmem", "role": "AWLOCK" }} , 
 	{ "name": "m_axi_gmem_AWCACHE", "direction": "out", "datatype": "sc_lv", "bitwidth":4, "type": "signal", "bundle":{"name": "gmem", "role": "AWCACHE" }} , 
 	{ "name": "m_axi_gmem_AWPROT", "direction": "out", "datatype": "sc_lv", "bitwidth":3, "type": "signal", "bundle":{"name": "gmem", "role": "AWPROT" }} , 
 	{ "name": "m_axi_gmem_AWQOS", "direction": "out", "datatype": "sc_lv", "bitwidth":4, "type": "signal", "bundle":{"name": "gmem", "role": "AWQOS" }} , 
 	{ "name": "m_axi_gmem_AWREGION", "direction": "out", "datatype": "sc_lv", "bitwidth":4, "type": "signal", "bundle":{"name": "gmem", "role": "AWREGION" }} , 
 	{ "name": "m_axi_gmem_AWUSER", "direction": "out", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "AWUSER" }} , 
 	{ "name": "m_axi_gmem_WVALID", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "WVALID" }} , 
 	{ "name": "m_axi_gmem_WREADY", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "WREADY" }} , 
 	{ "name": "m_axi_gmem_WDATA", "direction": "out", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "gmem", "role": "WDATA" }} , 
 	{ "name": "m_axi_gmem_WSTRB", "direction": "out", "datatype": "sc_lv", "bitwidth":4, "type": "signal", "bundle":{"name": "gmem", "role": "WSTRB" }} , 
 	{ "name": "m_axi_gmem_WLAST", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "WLAST" }} , 
 	{ "name": "m_axi_gmem_WID", "direction": "out", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "WID" }} , 
 	{ "name": "m_axi_gmem_WUSER", "direction": "out", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "WUSER" }} , 
 	{ "name": "m_axi_gmem_ARVALID", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "ARVALID" }} , 
 	{ "name": "m_axi_gmem_ARREADY", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "ARREADY" }} , 
 	{ "name": "m_axi_gmem_ARADDR", "direction": "out", "datatype": "sc_lv", "bitwidth":64, "type": "signal", "bundle":{"name": "gmem", "role": "ARADDR" }} , 
 	{ "name": "m_axi_gmem_ARID", "direction": "out", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "ARID" }} , 
 	{ "name": "m_axi_gmem_ARLEN", "direction": "out", "datatype": "sc_lv", "bitwidth":8, "type": "signal", "bundle":{"name": "gmem", "role": "ARLEN" }} , 
 	{ "name": "m_axi_gmem_ARSIZE", "direction": "out", "datatype": "sc_lv", "bitwidth":3, "type": "signal", "bundle":{"name": "gmem", "role": "ARSIZE" }} , 
 	{ "name": "m_axi_gmem_ARBURST", "direction": "out", "datatype": "sc_lv", "bitwidth":2, "type": "signal", "bundle":{"name": "gmem", "role": "ARBURST" }} , 
 	{ "name": "m_axi_gmem_ARLOCK", "direction": "out", "datatype": "sc_lv", "bitwidth":2, "type": "signal", "bundle":{"name": "gmem", "role": "ARLOCK" }} , 
 	{ "name": "m_axi_gmem_ARCACHE", "direction": "out", "datatype": "sc_lv", "bitwidth":4, "type": "signal", "bundle":{"name": "gmem", "role": "ARCACHE" }} , 
 	{ "name": "m_axi_gmem_ARPROT", "direction": "out", "datatype": "sc_lv", "bitwidth":3, "type": "signal", "bundle":{"name": "gmem", "role": "ARPROT" }} , 
 	{ "name": "m_axi_gmem_ARQOS", "direction": "out", "datatype": "sc_lv", "bitwidth":4, "type": "signal", "bundle":{"name": "gmem", "role": "ARQOS" }} , 
 	{ "name": "m_axi_gmem_ARREGION", "direction": "out", "datatype": "sc_lv", "bitwidth":4, "type": "signal", "bundle":{"name": "gmem", "role": "ARREGION" }} , 
 	{ "name": "m_axi_gmem_ARUSER", "direction": "out", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "ARUSER" }} , 
 	{ "name": "m_axi_gmem_RVALID", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "RVALID" }} , 
 	{ "name": "m_axi_gmem_RREADY", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "RREADY" }} , 
 	{ "name": "m_axi_gmem_RDATA", "direction": "in", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "gmem", "role": "RDATA" }} , 
 	{ "name": "m_axi_gmem_RLAST", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "RLAST" }} , 
 	{ "name": "m_axi_gmem_RID", "direction": "in", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "RID" }} , 
 	{ "name": "m_axi_gmem_RUSER", "direction": "in", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "RUSER" }} , 
 	{ "name": "m_axi_gmem_RRESP", "direction": "in", "datatype": "sc_lv", "bitwidth":2, "type": "signal", "bundle":{"name": "gmem", "role": "RRESP" }} , 
 	{ "name": "m_axi_gmem_BVALID", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "BVALID" }} , 
 	{ "name": "m_axi_gmem_BREADY", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "BREADY" }} , 
 	{ "name": "m_axi_gmem_BRESP", "direction": "in", "datatype": "sc_lv", "bitwidth":2, "type": "signal", "bundle":{"name": "gmem", "role": "BRESP" }} , 
 	{ "name": "m_axi_gmem_BID", "direction": "in", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "BID" }} , 
 	{ "name": "m_axi_gmem_BUSER", "direction": "in", "datatype": "sc_lv", "bitwidth":1, "type": "signal", "bundle":{"name": "gmem", "role": "BUSER" }}  ]}

set RtlHierarchyInfo {[
	{"ID" : "0", "Level" : "0", "Path" : "`AUTOTB_DUT_INST", "Parent" : "", "Child" : ["1", "2", "3", "4", "5", "6", "7", "8", "24", "60", "72", "108", "109", "110", "111", "112", "113", "114", "115", "116", "117", "118"],
		"CDFG" : "cnn_common_stage_hls",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "1", "EstimateLatencyMax" : "3906983",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "112", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP_fu_339", "Port" : "gmem", "Inst_start_state" : "14", "Inst_end_state" : "15"},
					{"ID" : "115", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP4_fu_366", "Port" : "gmem", "Inst_start_state" : "18", "Inst_end_state" : "19"},
					{"ID" : "116", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP_fu_375", "Port" : "gmem", "Inst_start_state" : "18", "Inst_end_state" : "19"},
					{"ID" : "109", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP7_fu_312", "Port" : "gmem", "Inst_start_state" : "14", "Inst_end_state" : "15"},
					{"ID" : "110", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP5_fu_321", "Port" : "gmem", "Inst_start_state" : "14", "Inst_end_state" : "15"},
					{"ID" : "111", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP3_fu_330", "Port" : "gmem", "Inst_start_state" : "14", "Inst_end_state" : "15"},
					{"ID" : "7", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP9_fu_180", "Port" : "gmem", "Inst_start_state" : "2", "Inst_end_state" : "3"},
					{"ID" : "113", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP8_fu_348", "Port" : "gmem", "Inst_start_state" : "18", "Inst_end_state" : "19"},
					{"ID" : "114", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP6_fu_357", "Port" : "gmem", "Inst_start_state" : "18", "Inst_end_state" : "19"},
					{"ID" : "108", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP10_fu_303", "Port" : "gmem", "Inst_start_state" : "12", "Inst_end_state" : "13"}]},
			{"Name" : "input_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "output_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "stage_id", "Type" : "None", "Direction" : "I"},
			{"Name" : "in_buf", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "input_r", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "112", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP_fu_339", "Port" : "in_buf", "Inst_start_state" : "14", "Inst_end_state" : "15"},
					{"ID" : "8", "SubInstance" : "grp_stem_forward_fu_189", "Port" : "in_buf", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "60", "SubInstance" : "grp_downsample_forward_fu_246", "Port" : "input_r", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "109", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP7_fu_312", "Port" : "in_buf", "Inst_start_state" : "14", "Inst_end_state" : "15"},
					{"ID" : "110", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP5_fu_321", "Port" : "in_buf", "Inst_start_state" : "14", "Inst_end_state" : "15"},
					{"ID" : "111", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP3_fu_330", "Port" : "in_buf", "Inst_start_state" : "14", "Inst_end_state" : "15"},
					{"ID" : "7", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP9_fu_180", "Port" : "in_buf", "Inst_start_state" : "2", "Inst_end_state" : "3"},
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "input_r", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "stem_b", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "8", "SubInstance" : "grp_stem_forward_fu_189", "Port" : "stem_b", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "stem_m", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "8", "SubInstance" : "grp_stem_forward_fu_189", "Port" : "stem_m", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "stem_s", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "8", "SubInstance" : "grp_stem_forward_fu_189", "Port" : "stem_s", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "stem_w", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "8", "SubInstance" : "grp_stem_forward_fu_189", "Port" : "stem_w", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "conv_out", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "8", "SubInstance" : "grp_stem_forward_fu_189", "Port" : "conv_out", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "out_buf", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "output_r", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "115", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP4_fu_366", "Port" : "out_buf", "Inst_start_state" : "18", "Inst_end_state" : "19"},
					{"ID" : "8", "SubInstance" : "grp_stem_forward_fu_189", "Port" : "output_r", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "116", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP_fu_375", "Port" : "out_buf", "Inst_start_state" : "18", "Inst_end_state" : "19"},
					{"ID" : "60", "SubInstance" : "grp_downsample_forward_fu_246", "Port" : "output_r", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "out_buf", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "113", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP8_fu_348", "Port" : "out_buf", "Inst_start_state" : "18", "Inst_end_state" : "19"},
					{"ID" : "114", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP6_fu_357", "Port" : "out_buf", "Inst_start_state" : "18", "Inst_end_state" : "19"},
					{"ID" : "108", "SubInstance" : "grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP10_fu_303", "Port" : "out_buf", "Inst_start_state" : "12", "Inst_end_state" : "13"}]},
			{"Name" : "res1_w1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_w1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res1_b1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_b1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "scratch1", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "scratch1", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "scratch1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res1_m1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_m1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res1_s1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_s1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res1_zw1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_zw1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res1_w2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_w2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res1_b2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_b2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "scratch2", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "scratch2", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "scratch2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res1_m2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_m2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res1_s2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_s2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res1_zw2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "res1_zw2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "mask_table", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "mask_table", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "mask_table", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "one_half_table", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "one_half_table", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "one_half_table", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "conv_out_1", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "60", "SubInstance" : "grp_downsample_forward_fu_246", "Port" : "conv_out_1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "down_b", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "60", "SubInstance" : "grp_downsample_forward_fu_246", "Port" : "down_b", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "down_m", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "60", "SubInstance" : "grp_downsample_forward_fu_246", "Port" : "down_m", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "down_s", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "60", "SubInstance" : "grp_downsample_forward_fu_246", "Port" : "down_s", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "down_w", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "60", "SubInstance" : "grp_downsample_forward_fu_246", "Port" : "down_w", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_w1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_w1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_b1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_b1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_m1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_m1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_s1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_s1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_zw1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_zw1", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_w2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_w2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_b2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_b2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_m2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_m2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_s2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_s2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "res2_zw2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "res2_zw2", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "tmp1", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "input_r", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "8", "SubInstance" : "grp_stem_forward_fu_189", "Port" : "output_r", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "60", "SubInstance" : "grp_downsample_forward_fu_246", "Port" : "output_r", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "72", "SubInstance" : "grp_resblock2_forward_fu_266", "Port" : "input_r", "Inst_start_state" : "16", "Inst_end_state" : "17"}]},
			{"Name" : "tmp2", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "24", "SubInstance" : "grp_resblock_forward_fu_208", "Port" : "output_r", "Inst_start_state" : "16", "Inst_end_state" : "17"},
					{"ID" : "60", "SubInstance" : "grp_downsample_forward_fu_246", "Port" : "input_r", "Inst_start_state" : "16", "Inst_end_state" : "17"}]}]},
	{"ID" : "1", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.in_buf_U", "Parent" : "0"},
	{"ID" : "2", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_U", "Parent" : "0"},
	{"ID" : "3", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.scratch1_U", "Parent" : "0"},
	{"ID" : "4", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.scratch2_U", "Parent" : "0"},
	{"ID" : "5", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.tmp1_U", "Parent" : "0"},
	{"ID" : "6", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.tmp2_U", "Parent" : "0"},
	{"ID" : "7", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP9_fu_180", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_READ_AXI_LOOP9",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "329", "EstimateLatencyMax" : "329",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "I",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AR", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_R", "Type" : "RtlSignal"}]},
			{"Name" : "input_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "in_buf", "Type" : "Memory", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "READ_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "9", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state7"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state11"]}}]},
	{"ID" : "8", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189", "Parent" : "0", "Child" : ["9", "10", "22"],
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
					{"ID" : "22", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_10_1_fu_34", "Port" : "output_r", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
			{"Name" : "stem_b", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "10", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "stem_b", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "stem_m", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "10", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "stem_m", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "stem_s", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "10", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "stem_s", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "stem_w", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "10", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "stem_w", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "in_buf", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "10", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "in_buf", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "conv_out", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "10", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Port" : "conv_out", "Inst_start_state" : "1", "Inst_end_state" : "2"},
					{"ID" : "22", "SubInstance" : "grp_stem_forward_Pipeline_VITIS_LOOP_10_1_fu_34", "Port" : "conv_out", "Inst_start_state" : "3", "Inst_end_state" : "4"}]}]},
	{"ID" : "9", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.conv_out_U", "Parent" : "8"},
	{"ID" : "10", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18", "Parent" : "8", "Child" : ["11", "12", "13", "14", "15", "16", "17", "18", "19", "20", "21"],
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
	{"ID" : "11", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.stem_b_U", "Parent" : "10"},
	{"ID" : "12", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.stem_m_U", "Parent" : "10"},
	{"ID" : "13", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.stem_s_U", "Parent" : "10"},
	{"ID" : "14", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.stem_w_U", "Parent" : "10"},
	{"ID" : "15", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mul_9s_8s_17_1_1_U4", "Parent" : "10"},
	{"ID" : "16", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mul_9s_8s_17_1_1_U5", "Parent" : "10"},
	{"ID" : "17", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mul_19s_31ns_50_2_1_U6", "Parent" : "10"},
	{"ID" : "18", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mac_muladd_9s_8s_17s_17_4_1_U7", "Parent" : "10"},
	{"ID" : "19", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mac_muladd_9s_8s_17s_17_4_1_U8", "Parent" : "10"},
	{"ID" : "20", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.mac_muladd_9s_8s_17s_18_4_1_U9", "Parent" : "10"},
	{"ID" : "21", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_fu_18.flow_control_loop_pipe_sequential_init_U", "Parent" : "10"},
	{"ID" : "22", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_10_1_fu_34", "Parent" : "8", "Child" : ["23"],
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
	{"ID" : "23", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_stem_forward_fu_189.grp_stem_forward_Pipeline_VITIS_LOOP_10_1_fu_34.flow_control_loop_pipe_sequential_init_U", "Parent" : "22"},
	{"ID" : "24", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208", "Parent" : "0", "Child" : ["25", "26", "27", "28", "29", "30", "31", "32", "33", "34", "35", "40", "46", "52", "54", "58"],
		"CDFG" : "resblock_forward",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "1162266", "EstimateLatencyMax" : "1162266",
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
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "input_r", "Inst_start_state" : "5", "Inst_end_state" : "6"},
					{"ID" : "54", "SubInstance" : "grp_resblock_forward_Pipeline_VITIS_LOOP_46_1_fu_119", "Port" : "input_r", "Inst_start_state" : "7", "Inst_end_state" : "8"}]},
			{"Name" : "output_r", "Type" : "Memory", "Direction" : "O",
				"SubConnect" : [
					{"ID" : "58", "SubInstance" : "grp_resblock_forward_Pipeline_VITIS_LOOP_10_11_fu_139", "Port" : "output_r", "Inst_start_state" : "9", "Inst_end_state" : "10"}]},
			{"Name" : "res1_w1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "weight", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res1_b1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "bias", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "scratch1", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "input_r", "Inst_start_state" : "5", "Inst_end_state" : "6"},
					{"ID" : "52", "SubInstance" : "grp_resblock_forward_Pipeline_VITIS_LOOP_10_1_fu_113", "Port" : "scratch1", "Inst_start_state" : "3", "Inst_end_state" : "4"},
					{"ID" : "58", "SubInstance" : "grp_resblock_forward_Pipeline_VITIS_LOOP_10_11_fu_139", "Port" : "scratch1", "Inst_start_state" : "9", "Inst_end_state" : "10"},
					{"ID" : "54", "SubInstance" : "grp_resblock_forward_Pipeline_VITIS_LOOP_46_1_fu_119", "Port" : "scratch1", "Inst_start_state" : "7", "Inst_end_state" : "8"}]},
			{"Name" : "res1_m1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "multiplier", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res1_s1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "shift", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res1_zw1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "Zw", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res1_w2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "weight", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res1_b2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "bias", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "scratch2", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "output_r", "Inst_start_state" : "5", "Inst_end_state" : "6"},
					{"ID" : "54", "SubInstance" : "grp_resblock_forward_Pipeline_VITIS_LOOP_46_1_fu_119", "Port" : "scratch2", "Inst_start_state" : "7", "Inst_end_state" : "8"}]},
			{"Name" : "res1_m2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "multiplier", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res1_s2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "shift", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res1_zw2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "35", "SubInstance" : "grp_conv1d_ref_fu_62", "Port" : "Zw", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "mask_table", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "40", "SubInstance" : "grp_quantize_multiplier_fu_93", "Port" : "mask_table", "Inst_start_state" : "1", "Inst_end_state" : "2"},
					{"ID" : "46", "SubInstance" : "grp_quantize_multiplier_fu_103", "Port" : "mask_table", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "one_half_table", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "40", "SubInstance" : "grp_quantize_multiplier_fu_93", "Port" : "one_half_table", "Inst_start_state" : "1", "Inst_end_state" : "2"},
					{"ID" : "46", "SubInstance" : "grp_quantize_multiplier_fu_103", "Port" : "one_half_table", "Inst_start_state" : "1", "Inst_end_state" : "2"}]}]},
	{"ID" : "25", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_w1_U", "Parent" : "24"},
	{"ID" : "26", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_b1_U", "Parent" : "24"},
	{"ID" : "27", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_m1_U", "Parent" : "24"},
	{"ID" : "28", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_s1_U", "Parent" : "24"},
	{"ID" : "29", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_zw1_U", "Parent" : "24"},
	{"ID" : "30", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_w2_U", "Parent" : "24"},
	{"ID" : "31", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_b2_U", "Parent" : "24"},
	{"ID" : "32", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_m2_U", "Parent" : "24"},
	{"ID" : "33", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_s2_U", "Parent" : "24"},
	{"ID" : "34", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.res1_zw2_U", "Parent" : "24"},
	{"ID" : "35", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_conv1d_ref_fu_62", "Parent" : "24", "Child" : ["36", "39"],
		"CDFG" : "conv1d_ref",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "573441", "EstimateLatencyMax" : "573441",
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
					{"ID" : "36", "SubInstance" : "grp_conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_181", "Port" : "input_r", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
			{"Name" : "weight", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "36", "SubInstance" : "grp_conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_181", "Port" : "weight", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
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
	{"ID" : "36", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_conv1d_ref_fu_62.grp_conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_181", "Parent" : "35", "Child" : ["37", "38"],
		"CDFG" : "conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "103", "EstimateLatencyMax" : "103",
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
			{"Name" : "zext_ln49_41", "Type" : "None", "Direction" : "I"},
			{"Name" : "acc_3_out", "Type" : "Vld", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_54_3_VITIS_LOOP_55_4", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter6", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter6", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "37", "Level" : "4", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_conv1d_ref_fu_62.grp_conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_181.mac_muladd_9s_9s_23s_23_4_1_U25", "Parent" : "36"},
	{"ID" : "38", "Level" : "4", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_conv1d_ref_fu_62.grp_conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_181.flow_control_loop_pipe_sequential_init_U", "Parent" : "36"},
	{"ID" : "39", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_conv1d_ref_fu_62.mul_23s_31ns_54_2_1_U36", "Parent" : "35"},
	{"ID" : "40", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_93", "Parent" : "24", "Child" : ["41", "42", "43", "44", "45"],
		"CDFG" : "quantize_multiplier",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "15", "EstimateLatencyMax" : "15",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "real_scale", "Type" : "None", "Direction" : "I"},
			{"Name" : "mask_table", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "one_half_table", "Type" : "Memory", "Direction" : "I"}]},
	{"ID" : "41", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_93.mask_table_U", "Parent" : "40"},
	{"ID" : "42", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_93.one_half_table_U", "Parent" : "40"},
	{"ID" : "43", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_93.fpext_32ns_64_2_no_dsp_1_U48", "Parent" : "40"},
	{"ID" : "44", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_93.fcmp_32ns_32ns_1_2_no_dsp_1_U49", "Parent" : "40"},
	{"ID" : "45", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_93.dmul_64ns_64ns_64_7_max_dsp_1_U50", "Parent" : "40"},
	{"ID" : "46", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_103", "Parent" : "24", "Child" : ["47", "48", "49", "50", "51"],
		"CDFG" : "quantize_multiplier",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "15", "EstimateLatencyMax" : "15",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "real_scale", "Type" : "None", "Direction" : "I"},
			{"Name" : "mask_table", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "one_half_table", "Type" : "Memory", "Direction" : "I"}]},
	{"ID" : "47", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_103.mask_table_U", "Parent" : "46"},
	{"ID" : "48", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_103.one_half_table_U", "Parent" : "46"},
	{"ID" : "49", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_103.fpext_32ns_64_2_no_dsp_1_U48", "Parent" : "46"},
	{"ID" : "50", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_103.fcmp_32ns_32ns_1_2_no_dsp_1_U49", "Parent" : "46"},
	{"ID" : "51", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_quantize_multiplier_fu_103.dmul_64ns_64ns_64_7_max_dsp_1_U50", "Parent" : "46"},
	{"ID" : "52", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_resblock_forward_Pipeline_VITIS_LOOP_10_1_fu_113", "Parent" : "24", "Child" : ["53"],
		"CDFG" : "resblock_forward_Pipeline_VITIS_LOOP_10_1",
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
			{"Name" : "scratch1", "Type" : "Memory", "Direction" : "IO"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_10_1", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "53", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_resblock_forward_Pipeline_VITIS_LOOP_10_1_fu_113.flow_control_loop_pipe_sequential_init_U", "Parent" : "52"},
	{"ID" : "54", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_resblock_forward_Pipeline_VITIS_LOOP_46_1_fu_119", "Parent" : "24", "Child" : ["55", "56", "57"],
		"CDFG" : "resblock_forward_Pipeline_VITIS_LOOP_46_1",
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
			{"Name" : "rounding_1", "Type" : "None", "Direction" : "I"},
			{"Name" : "sh_prom6_i16_i", "Type" : "None", "Direction" : "I"},
			{"Name" : "sh_prom10_i21_i", "Type" : "None", "Direction" : "I"},
			{"Name" : "cmp_i8_i", "Type" : "None", "Direction" : "I"},
			{"Name" : "scratch2", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "scratch1", "Type" : "Memory", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_46_1", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter8", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter8", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "55", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_resblock_forward_Pipeline_VITIS_LOOP_46_1_fu_119.mul_9s_32s_41_2_1_U57", "Parent" : "54"},
	{"ID" : "56", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_resblock_forward_Pipeline_VITIS_LOOP_46_1_fu_119.mul_9s_32s_41_2_1_U58", "Parent" : "54"},
	{"ID" : "57", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_resblock_forward_Pipeline_VITIS_LOOP_46_1_fu_119.flow_control_loop_pipe_sequential_init_U", "Parent" : "54"},
	{"ID" : "58", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_resblock_forward_Pipeline_VITIS_LOOP_10_11_fu_139", "Parent" : "24", "Child" : ["59"],
		"CDFG" : "resblock_forward_Pipeline_VITIS_LOOP_10_11",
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
			{"Name" : "scratch1", "Type" : "Memory", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_10_1", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "59", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock_forward_fu_208.grp_resblock_forward_Pipeline_VITIS_LOOP_10_11_fu_139.flow_control_loop_pipe_sequential_init_U", "Parent" : "58"},
	{"ID" : "60", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246", "Parent" : "0", "Child" : ["61", "62", "63", "64", "65", "67", "71"],
		"CDFG" : "downsample_forward",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "573445", "EstimateLatencyMax" : "573445",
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
					{"ID" : "67", "SubInstance" : "grp_downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_170", "Port" : "input_r", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
			{"Name" : "output_r", "Type" : "Memory", "Direction" : "O",
				"SubConnect" : [
					{"ID" : "65", "SubInstance" : "grp_downsample_forward_Pipeline_VITIS_LOOP_10_1_fu_162", "Port" : "output_r", "Inst_start_state" : "2", "Inst_end_state" : "11"}]},
			{"Name" : "conv_out_1", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "65", "SubInstance" : "grp_downsample_forward_Pipeline_VITIS_LOOP_10_1_fu_162", "Port" : "conv_out_1", "Inst_start_state" : "2", "Inst_end_state" : "11"}]},
			{"Name" : "down_b", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "down_m", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "down_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "down_w", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "67", "SubInstance" : "grp_downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_170", "Port" : "down_w", "Inst_start_state" : "3", "Inst_end_state" : "4"}]}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_49_1_VITIS_LOOP_50_2", "PipelineType" : "no",
				"LoopDec" : {"FSMBitwidth" : "11", "FirstState" : "ap_ST_fsm_state2", "LastState" : ["ap_ST_fsm_state10"], "QuitState" : ["ap_ST_fsm_state2"], "PreState" : ["ap_ST_fsm_state1"], "PostState" : ["ap_ST_fsm_state11"], "OneDepthLoop" : "0", "OneStateBlock": ""}}]},
	{"ID" : "61", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.conv_out_1_U", "Parent" : "60"},
	{"ID" : "62", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.down_b_U", "Parent" : "60"},
	{"ID" : "63", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.down_m_U", "Parent" : "60"},
	{"ID" : "64", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.down_s_U", "Parent" : "60"},
	{"ID" : "65", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.grp_downsample_forward_Pipeline_VITIS_LOOP_10_1_fu_162", "Parent" : "60", "Child" : ["66"],
		"CDFG" : "downsample_forward_Pipeline_VITIS_LOOP_10_1",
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
			{"Name" : "conv_out_1", "Type" : "Memory", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_10_1", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "66", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.grp_downsample_forward_Pipeline_VITIS_LOOP_10_1_fu_162.flow_control_loop_pipe_sequential_init_U", "Parent" : "65"},
	{"ID" : "67", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.grp_downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_170", "Parent" : "60", "Child" : ["68", "69", "70"],
		"CDFG" : "downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "102", "EstimateLatencyMax" : "102",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "sext_ln49", "Type" : "None", "Direction" : "I"},
			{"Name" : "zext_ln54", "Type" : "None", "Direction" : "I"},
			{"Name" : "shl_ln", "Type" : "None", "Direction" : "I"},
			{"Name" : "input_r", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "select_ln49_10", "Type" : "None", "Direction" : "I"},
			{"Name" : "acc_1_out", "Type" : "Vld", "Direction" : "O"},
			{"Name" : "down_w", "Type" : "Memory", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_54_3_VITIS_LOOP_55_4", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter5", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter5", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "68", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.grp_downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_170.down_w_U", "Parent" : "67"},
	{"ID" : "69", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.grp_downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_170.mac_muladd_9s_8s_23s_23_4_1_U88", "Parent" : "67"},
	{"ID" : "70", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.grp_downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_170.flow_control_loop_pipe_sequential_init_U", "Parent" : "67"},
	{"ID" : "71", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_downsample_forward_fu_246.mul_23s_31ns_54_2_1_U99", "Parent" : "60"},
	{"ID" : "72", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266", "Parent" : "0", "Child" : ["73", "74", "75", "76", "77", "78", "79", "80", "81", "82", "83", "88", "94", "100", "102", "106"],
		"CDFG" : "resblock2_forward",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "2145306", "EstimateLatencyMax" : "2145306",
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
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "input_r", "Inst_start_state" : "5", "Inst_end_state" : "6"},
					{"ID" : "102", "SubInstance" : "grp_resblock2_forward_Pipeline_VITIS_LOOP_46_1_fu_119", "Port" : "input_r", "Inst_start_state" : "7", "Inst_end_state" : "8"}]},
			{"Name" : "res2_w1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "weight", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res2_b1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "bias", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "scratch1", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "input_r", "Inst_start_state" : "5", "Inst_end_state" : "6"},
					{"ID" : "106", "SubInstance" : "grp_resblock2_forward_Pipeline_VITIS_LOOP_10_12_fu_139", "Port" : "scratch1", "Inst_start_state" : "9", "Inst_end_state" : "10"},
					{"ID" : "102", "SubInstance" : "grp_resblock2_forward_Pipeline_VITIS_LOOP_46_1_fu_119", "Port" : "scratch1", "Inst_start_state" : "7", "Inst_end_state" : "8"},
					{"ID" : "100", "SubInstance" : "grp_resblock2_forward_Pipeline_VITIS_LOOP_10_1_fu_113", "Port" : "scratch1", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
			{"Name" : "res2_m1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "multiplier", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res2_s1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "shift", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res2_zw1", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "Zw", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res2_w2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "weight", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res2_b2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "bias", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "scratch2", "Type" : "Memory", "Direction" : "IO",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "output_r", "Inst_start_state" : "5", "Inst_end_state" : "6"},
					{"ID" : "102", "SubInstance" : "grp_resblock2_forward_Pipeline_VITIS_LOOP_46_1_fu_119", "Port" : "scratch2", "Inst_start_state" : "7", "Inst_end_state" : "8"}]},
			{"Name" : "res2_m2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "multiplier", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res2_s2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "shift", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "res2_zw2", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "83", "SubInstance" : "grp_conv1d_ref_1_fu_62", "Port" : "Zw", "Inst_start_state" : "5", "Inst_end_state" : "6"}]},
			{"Name" : "mask_table", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "88", "SubInstance" : "grp_quantize_multiplier_fu_93", "Port" : "mask_table", "Inst_start_state" : "1", "Inst_end_state" : "2"},
					{"ID" : "94", "SubInstance" : "grp_quantize_multiplier_fu_103", "Port" : "mask_table", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "one_half_table", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "88", "SubInstance" : "grp_quantize_multiplier_fu_93", "Port" : "one_half_table", "Inst_start_state" : "1", "Inst_end_state" : "2"},
					{"ID" : "94", "SubInstance" : "grp_quantize_multiplier_fu_103", "Port" : "one_half_table", "Inst_start_state" : "1", "Inst_end_state" : "2"}]},
			{"Name" : "out_buf", "Type" : "Memory", "Direction" : "O",
				"SubConnect" : [
					{"ID" : "106", "SubInstance" : "grp_resblock2_forward_Pipeline_VITIS_LOOP_10_12_fu_139", "Port" : "out_buf", "Inst_start_state" : "9", "Inst_end_state" : "10"}]}]},
	{"ID" : "73", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_w1_U", "Parent" : "72"},
	{"ID" : "74", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_b1_U", "Parent" : "72"},
	{"ID" : "75", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_m1_U", "Parent" : "72"},
	{"ID" : "76", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_s1_U", "Parent" : "72"},
	{"ID" : "77", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_zw1_U", "Parent" : "72"},
	{"ID" : "78", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_w2_U", "Parent" : "72"},
	{"ID" : "79", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_b2_U", "Parent" : "72"},
	{"ID" : "80", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_m2_U", "Parent" : "72"},
	{"ID" : "81", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_s2_U", "Parent" : "72"},
	{"ID" : "82", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.res2_zw2_U", "Parent" : "72"},
	{"ID" : "83", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_conv1d_ref_1_fu_62", "Parent" : "72", "Child" : ["84", "87"],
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
					{"ID" : "84", "SubInstance" : "grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177", "Port" : "input_r", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
			{"Name" : "weight", "Type" : "Memory", "Direction" : "I",
				"SubConnect" : [
					{"ID" : "84", "SubInstance" : "grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177", "Port" : "weight", "Inst_start_state" : "3", "Inst_end_state" : "4"}]},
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
	{"ID" : "84", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_conv1d_ref_1_fu_62.grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177", "Parent" : "83", "Child" : ["85", "86"],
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
	{"ID" : "85", "Level" : "4", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_conv1d_ref_1_fu_62.grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177.mac_muladd_9s_9s_24s_24_4_1_U106", "Parent" : "84"},
	{"ID" : "86", "Level" : "4", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_conv1d_ref_1_fu_62.grp_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_fu_177.flow_control_loop_pipe_sequential_init_U", "Parent" : "84"},
	{"ID" : "87", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_conv1d_ref_1_fu_62.mul_24s_31ns_55_2_1_U117", "Parent" : "83"},
	{"ID" : "88", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_93", "Parent" : "72", "Child" : ["89", "90", "91", "92", "93"],
		"CDFG" : "quantize_multiplier",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "15", "EstimateLatencyMax" : "15",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "real_scale", "Type" : "None", "Direction" : "I"},
			{"Name" : "mask_table", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "one_half_table", "Type" : "Memory", "Direction" : "I"}]},
	{"ID" : "89", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_93.mask_table_U", "Parent" : "88"},
	{"ID" : "90", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_93.one_half_table_U", "Parent" : "88"},
	{"ID" : "91", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_93.fpext_32ns_64_2_no_dsp_1_U48", "Parent" : "88"},
	{"ID" : "92", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_93.fcmp_32ns_32ns_1_2_no_dsp_1_U49", "Parent" : "88"},
	{"ID" : "93", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_93.dmul_64ns_64ns_64_7_max_dsp_1_U50", "Parent" : "88"},
	{"ID" : "94", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_103", "Parent" : "72", "Child" : ["95", "96", "97", "98", "99"],
		"CDFG" : "quantize_multiplier",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "15", "EstimateLatencyMax" : "15",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "real_scale", "Type" : "None", "Direction" : "I"},
			{"Name" : "mask_table", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "one_half_table", "Type" : "Memory", "Direction" : "I"}]},
	{"ID" : "95", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_103.mask_table_U", "Parent" : "94"},
	{"ID" : "96", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_103.one_half_table_U", "Parent" : "94"},
	{"ID" : "97", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_103.fpext_32ns_64_2_no_dsp_1_U48", "Parent" : "94"},
	{"ID" : "98", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_103.fcmp_32ns_32ns_1_2_no_dsp_1_U49", "Parent" : "94"},
	{"ID" : "99", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_quantize_multiplier_fu_103.dmul_64ns_64ns_64_7_max_dsp_1_U50", "Parent" : "94"},
	{"ID" : "100", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_resblock2_forward_Pipeline_VITIS_LOOP_10_1_fu_113", "Parent" : "72", "Child" : ["101"],
		"CDFG" : "resblock2_forward_Pipeline_VITIS_LOOP_10_1",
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
			{"Name" : "scratch1", "Type" : "Memory", "Direction" : "IO"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_10_1", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "101", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_resblock2_forward_Pipeline_VITIS_LOOP_10_1_fu_113.flow_control_loop_pipe_sequential_init_U", "Parent" : "100"},
	{"ID" : "102", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_resblock2_forward_Pipeline_VITIS_LOOP_46_1_fu_119", "Parent" : "72", "Child" : ["103", "104", "105"],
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
	{"ID" : "103", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_resblock2_forward_Pipeline_VITIS_LOOP_46_1_fu_119.mul_9s_32s_41_2_1_U129", "Parent" : "102"},
	{"ID" : "104", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_resblock2_forward_Pipeline_VITIS_LOOP_46_1_fu_119.mul_9s_32s_41_2_1_U130", "Parent" : "102"},
	{"ID" : "105", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_resblock2_forward_Pipeline_VITIS_LOOP_46_1_fu_119.flow_control_loop_pipe_sequential_init_U", "Parent" : "102"},
	{"ID" : "106", "Level" : "2", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_resblock2_forward_Pipeline_VITIS_LOOP_10_12_fu_139", "Parent" : "72", "Child" : ["107"],
		"CDFG" : "resblock2_forward_Pipeline_VITIS_LOOP_10_12",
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
			{"Name" : "scratch1", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "out_buf", "Type" : "Memory", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "VITIS_LOOP_10_1", "PipelineType" : "UPC",
				"LoopDec" : {"FSMBitwidth" : "1", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "OneDepthLoop" : "0", "has_ap_ctrl" : "1", "has_continue" : "0"}}]},
	{"ID" : "107", "Level" : "3", "Path" : "`AUTOTB_DUT_INST.grp_resblock2_forward_fu_266.grp_resblock2_forward_Pipeline_VITIS_LOOP_10_12_fu_139.flow_control_loop_pipe_sequential_init_U", "Parent" : "106"},
	{"ID" : "108", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP10_fu_303", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP10",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "5127", "EstimateLatencyMax" : "5127",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "O",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AW", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_B", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_W", "Type" : "RtlSignal"}]},
			{"Name" : "output_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "out_buf", "Type" : "Memory", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "WRITE_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "7", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state1"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state5"]}}]},
	{"ID" : "109", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP7_fu_312", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_READ_AXI_LOOP7",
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
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "I",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AR", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_R", "Type" : "RtlSignal"}]},
			{"Name" : "input_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "in_buf", "Type" : "Memory", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "READ_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "9", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state7"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state11"]}}]},
	{"ID" : "110", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP5_fu_321", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_READ_AXI_LOOP5",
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
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "I",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AR", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_R", "Type" : "RtlSignal"}]},
			{"Name" : "input_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "in_buf", "Type" : "Memory", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "READ_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "9", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state7"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state11"]}}]},
	{"ID" : "111", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP3_fu_330", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_READ_AXI_LOOP3",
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
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "I",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AR", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_R", "Type" : "RtlSignal"}]},
			{"Name" : "input_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "in_buf", "Type" : "Memory", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "READ_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "9", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state7"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state11"]}}]},
	{"ID" : "112", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP_fu_339", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_READ_AXI_LOOP",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "329", "EstimateLatencyMax" : "329",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "I",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AR", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_R", "Type" : "RtlSignal"}]},
			{"Name" : "input_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "in_buf", "Type" : "Memory", "Direction" : "O"}],
		"Loop" : [
			{"Name" : "READ_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "9", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state7"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state11"]}}]},
	{"ID" : "113", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP8_fu_348", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP8",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "5127", "EstimateLatencyMax" : "5127",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "O",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AW", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_B", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_W", "Type" : "RtlSignal"}]},
			{"Name" : "output_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "out_buf", "Type" : "Memory", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "WRITE_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "7", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state1"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state5"]}}]},
	{"ID" : "114", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP6_fu_357", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP6",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "5127", "EstimateLatencyMax" : "5127",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "O",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AW", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_B", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_W", "Type" : "RtlSignal"}]},
			{"Name" : "output_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "out_buf", "Type" : "Memory", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "WRITE_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "7", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state1"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state5"]}}]},
	{"ID" : "115", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP4_fu_366", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP4",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "5127", "EstimateLatencyMax" : "5127",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "O",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AW", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_B", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_W", "Type" : "RtlSignal"}]},
			{"Name" : "output_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "out_buf", "Type" : "Memory", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "WRITE_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "7", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state1"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state5"]}}]},
	{"ID" : "116", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.grp_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP_fu_375", "Parent" : "0",
		"CDFG" : "cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "0", "ap_idle" : "1", "real_start" : "0",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "5127", "EstimateLatencyMax" : "5127",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "0",
		"HasNonBlockingOperation" : "0",
		"IsBlackBox" : "0",
		"Port" : [
			{"Name" : "gmem", "Type" : "MAXI", "Direction" : "O",
				"BlockSignal" : [
					{"Name" : "gmem_blk_n_AW", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_B", "Type" : "RtlSignal"},
					{"Name" : "gmem_blk_n_W", "Type" : "RtlSignal"}]},
			{"Name" : "output_r", "Type" : "None", "Direction" : "I"},
			{"Name" : "out_buf", "Type" : "Memory", "Direction" : "I"}],
		"Loop" : [
			{"Name" : "WRITE_AXI_LOOP", "PipelineType" : "pipeline",
				"LoopDec" : {"FSMBitwidth" : "7", "FirstState" : "ap_ST_fsm_pp0_stage0", "FirstStateIter" : "ap_enable_reg_pp0_iter0", "FirstStateBlock" : "ap_block_pp0_stage0_subdone", "LastState" : "ap_ST_fsm_pp0_stage0", "LastStateIter" : "ap_enable_reg_pp0_iter2", "LastStateBlock" : "ap_block_pp0_stage0_subdone", "PreState" : ["ap_ST_fsm_state1"], "QuitState" : "ap_ST_fsm_pp0_stage0", "QuitStateIter" : "ap_enable_reg_pp0_iter2", "QuitStateBlock" : "ap_block_pp0_stage0_subdone", "PostState" : ["ap_ST_fsm_state5"]}}]},
	{"ID" : "117", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.control_s_axi_U", "Parent" : "0"},
	{"ID" : "118", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.gmem_m_axi_U", "Parent" : "0"}]}


set ArgLastReadFirstWriteLatency {
	cnn_common_stage_hls {
		gmem {Type IO LastRead 8 FirstWrite -1}
		input_r {Type I LastRead 0 FirstWrite -1}
		output_r {Type I LastRead 0 FirstWrite -1}
		stage_id {Type I LastRead 0 FirstWrite -1}
		in_buf {Type IO LastRead -1 FirstWrite -1}
		stem_b {Type I LastRead -1 FirstWrite -1}
		stem_m {Type I LastRead -1 FirstWrite -1}
		stem_s {Type I LastRead -1 FirstWrite -1}
		stem_w {Type I LastRead -1 FirstWrite -1}
		conv_out {Type IO LastRead -1 FirstWrite -1}
		out_buf {Type IO LastRead -1 FirstWrite -1}
		res1_w1 {Type I LastRead -1 FirstWrite -1}
		res1_b1 {Type I LastRead -1 FirstWrite -1}
		scratch1 {Type IO LastRead -1 FirstWrite -1}
		res1_m1 {Type I LastRead -1 FirstWrite -1}
		res1_s1 {Type I LastRead -1 FirstWrite -1}
		res1_zw1 {Type I LastRead -1 FirstWrite -1}
		res1_w2 {Type I LastRead -1 FirstWrite -1}
		res1_b2 {Type I LastRead -1 FirstWrite -1}
		scratch2 {Type IO LastRead -1 FirstWrite -1}
		res1_m2 {Type I LastRead -1 FirstWrite -1}
		res1_s2 {Type I LastRead -1 FirstWrite -1}
		res1_zw2 {Type I LastRead -1 FirstWrite -1}
		mask_table {Type I LastRead -1 FirstWrite -1}
		one_half_table {Type I LastRead -1 FirstWrite -1}
		conv_out_1 {Type IO LastRead -1 FirstWrite -1}
		down_b {Type I LastRead -1 FirstWrite -1}
		down_m {Type I LastRead -1 FirstWrite -1}
		down_s {Type I LastRead -1 FirstWrite -1}
		down_w {Type I LastRead -1 FirstWrite -1}
		res2_w1 {Type I LastRead -1 FirstWrite -1}
		res2_b1 {Type I LastRead -1 FirstWrite -1}
		res2_m1 {Type I LastRead -1 FirstWrite -1}
		res2_s1 {Type I LastRead -1 FirstWrite -1}
		res2_zw1 {Type I LastRead -1 FirstWrite -1}
		res2_w2 {Type I LastRead -1 FirstWrite -1}
		res2_b2 {Type I LastRead -1 FirstWrite -1}
		res2_m2 {Type I LastRead -1 FirstWrite -1}
		res2_s2 {Type I LastRead -1 FirstWrite -1}
		res2_zw2 {Type I LastRead -1 FirstWrite -1}
		tmp1 {Type IO LastRead -1 FirstWrite -1}
		tmp2 {Type IO LastRead -1 FirstWrite -1}}
	cnn_common_stage_hls_Pipeline_READ_AXI_LOOP9 {
		gmem {Type I LastRead 8 FirstWrite -1}
		input_r {Type I LastRead 0 FirstWrite -1}
		in_buf {Type O LastRead -1 FirstWrite 9}}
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
		conv_out {Type I LastRead 0 FirstWrite -1}}
	resblock_forward {
		input_r {Type I LastRead 2 FirstWrite -1}
		output_r {Type O LastRead -1 FirstWrite 2}
		res1_w1 {Type I LastRead -1 FirstWrite -1}
		res1_b1 {Type I LastRead -1 FirstWrite -1}
		scratch1 {Type IO LastRead 2 FirstWrite -1}
		res1_m1 {Type I LastRead -1 FirstWrite -1}
		res1_s1 {Type I LastRead -1 FirstWrite -1}
		res1_zw1 {Type I LastRead -1 FirstWrite -1}
		res1_w2 {Type I LastRead -1 FirstWrite -1}
		res1_b2 {Type I LastRead -1 FirstWrite -1}
		scratch2 {Type IO LastRead 0 FirstWrite -1}
		res1_m2 {Type I LastRead -1 FirstWrite -1}
		res1_s2 {Type I LastRead -1 FirstWrite -1}
		res1_zw2 {Type I LastRead -1 FirstWrite -1}
		mask_table {Type I LastRead -1 FirstWrite -1}
		one_half_table {Type I LastRead -1 FirstWrite -1}}
	conv1d_ref {
		input_r {Type I LastRead 2 FirstWrite -1}
		weight {Type I LastRead 2 FirstWrite -1}
		bias {Type I LastRead 1 FirstWrite -1}
		output_r {Type O LastRead -1 FirstWrite 9}
		multiplier {Type I LastRead 1 FirstWrite -1}
		shift {Type I LastRead 1 FirstWrite -1}
		Zx_offset {Type I LastRead 0 FirstWrite -1}
		Zw {Type I LastRead 1 FirstWrite -1}
		Zy_offset {Type I LastRead 0 FirstWrite -1}}
	conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4 {
		sext_ln49 {Type I LastRead 0 FirstWrite -1}
		p_mid {Type I LastRead 0 FirstWrite -1}
		zext_ln50 {Type I LastRead 0 FirstWrite -1}
		input_r {Type I LastRead 2 FirstWrite -1}
		conv {Type I LastRead 0 FirstWrite -1}
		Zx_offset_cast {Type I LastRead 0 FirstWrite -1}
		weight {Type I LastRead 2 FirstWrite -1}
		zext_ln49_41 {Type I LastRead 0 FirstWrite -1}
		acc_3_out {Type O LastRead -1 FirstWrite 5}}
	quantize_multiplier {
		real_scale {Type I LastRead 0 FirstWrite -1}
		mask_table {Type I LastRead -1 FirstWrite -1}
		one_half_table {Type I LastRead -1 FirstWrite -1}}
	quantize_multiplier {
		real_scale {Type I LastRead 0 FirstWrite -1}
		mask_table {Type I LastRead -1 FirstWrite -1}
		one_half_table {Type I LastRead -1 FirstWrite -1}}
	resblock_forward_Pipeline_VITIS_LOOP_10_1 {
		scratch1 {Type IO LastRead 0 FirstWrite 2}}
	resblock_forward_Pipeline_VITIS_LOOP_46_1 {
		input_r {Type I LastRead 0 FirstWrite -1}
		M1_cast {Type I LastRead 0 FirstWrite -1}
		rounding {Type I LastRead 0 FirstWrite -1}
		sh_prom6_i_i {Type I LastRead 0 FirstWrite -1}
		sh_prom10_i_i {Type I LastRead 0 FirstWrite -1}
		cmp_i_i {Type I LastRead 0 FirstWrite -1}
		M2_cast {Type I LastRead 0 FirstWrite -1}
		rounding_1 {Type I LastRead 0 FirstWrite -1}
		sh_prom6_i16_i {Type I LastRead 0 FirstWrite -1}
		sh_prom10_i21_i {Type I LastRead 0 FirstWrite -1}
		cmp_i8_i {Type I LastRead 0 FirstWrite -1}
		scratch2 {Type I LastRead 0 FirstWrite -1}
		scratch1 {Type O LastRead -1 FirstWrite 8}}
	resblock_forward_Pipeline_VITIS_LOOP_10_11 {
		output_r {Type O LastRead -1 FirstWrite 2}
		scratch1 {Type I LastRead 0 FirstWrite -1}}
	downsample_forward {
		input_r {Type I LastRead 1 FirstWrite -1}
		output_r {Type O LastRead -1 FirstWrite 2}
		conv_out_1 {Type IO LastRead -1 FirstWrite -1}
		down_b {Type I LastRead -1 FirstWrite -1}
		down_m {Type I LastRead -1 FirstWrite -1}
		down_s {Type I LastRead -1 FirstWrite -1}
		down_w {Type I LastRead -1 FirstWrite -1}}
	downsample_forward_Pipeline_VITIS_LOOP_10_1 {
		output_r {Type O LastRead -1 FirstWrite 2}
		conv_out_1 {Type I LastRead 0 FirstWrite -1}}
	downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4 {
		sext_ln49 {Type I LastRead 0 FirstWrite -1}
		zext_ln54 {Type I LastRead 0 FirstWrite -1}
		shl_ln {Type I LastRead 0 FirstWrite -1}
		input_r {Type I LastRead 1 FirstWrite -1}
		select_ln49_10 {Type I LastRead 0 FirstWrite -1}
		acc_1_out {Type O LastRead -1 FirstWrite 4}
		down_w {Type I LastRead -1 FirstWrite -1}}
	resblock2_forward {
		input_r {Type I LastRead 2 FirstWrite -1}
		res2_w1 {Type I LastRead -1 FirstWrite -1}
		res2_b1 {Type I LastRead -1 FirstWrite -1}
		scratch1 {Type IO LastRead 2 FirstWrite -1}
		res2_m1 {Type I LastRead -1 FirstWrite -1}
		res2_s1 {Type I LastRead -1 FirstWrite -1}
		res2_zw1 {Type I LastRead -1 FirstWrite -1}
		res2_w2 {Type I LastRead -1 FirstWrite -1}
		res2_b2 {Type I LastRead -1 FirstWrite -1}
		scratch2 {Type IO LastRead 0 FirstWrite -1}
		res2_m2 {Type I LastRead -1 FirstWrite -1}
		res2_s2 {Type I LastRead -1 FirstWrite -1}
		res2_zw2 {Type I LastRead -1 FirstWrite -1}
		mask_table {Type I LastRead -1 FirstWrite -1}
		one_half_table {Type I LastRead -1 FirstWrite -1}
		out_buf {Type O LastRead -1 FirstWrite 2}}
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
		acc_2_out {Type O LastRead -1 FirstWrite 5}}
	quantize_multiplier {
		real_scale {Type I LastRead 0 FirstWrite -1}
		mask_table {Type I LastRead -1 FirstWrite -1}
		one_half_table {Type I LastRead -1 FirstWrite -1}}
	quantize_multiplier {
		real_scale {Type I LastRead 0 FirstWrite -1}
		mask_table {Type I LastRead -1 FirstWrite -1}
		one_half_table {Type I LastRead -1 FirstWrite -1}}
	resblock2_forward_Pipeline_VITIS_LOOP_10_1 {
		scratch1 {Type IO LastRead 0 FirstWrite 2}}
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
		scratch1 {Type O LastRead -1 FirstWrite 8}}
	resblock2_forward_Pipeline_VITIS_LOOP_10_12 {
		scratch1 {Type I LastRead 0 FirstWrite -1}
		out_buf {Type O LastRead -1 FirstWrite 2}}
	cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP10 {
		gmem {Type O LastRead 2 FirstWrite 3}
		output_r {Type I LastRead 0 FirstWrite -1}
		out_buf {Type I LastRead 1 FirstWrite -1}}
	cnn_common_stage_hls_Pipeline_READ_AXI_LOOP7 {
		gmem {Type I LastRead 8 FirstWrite -1}
		input_r {Type I LastRead 0 FirstWrite -1}
		in_buf {Type O LastRead -1 FirstWrite 9}}
	cnn_common_stage_hls_Pipeline_READ_AXI_LOOP5 {
		gmem {Type I LastRead 8 FirstWrite -1}
		input_r {Type I LastRead 0 FirstWrite -1}
		in_buf {Type O LastRead -1 FirstWrite 9}}
	cnn_common_stage_hls_Pipeline_READ_AXI_LOOP3 {
		gmem {Type I LastRead 8 FirstWrite -1}
		input_r {Type I LastRead 0 FirstWrite -1}
		in_buf {Type O LastRead -1 FirstWrite 9}}
	cnn_common_stage_hls_Pipeline_READ_AXI_LOOP {
		gmem {Type I LastRead 8 FirstWrite -1}
		input_r {Type I LastRead 0 FirstWrite -1}
		in_buf {Type O LastRead -1 FirstWrite 9}}
	cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP8 {
		gmem {Type O LastRead 2 FirstWrite 3}
		output_r {Type I LastRead 0 FirstWrite -1}
		out_buf {Type I LastRead 1 FirstWrite -1}}
	cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP6 {
		gmem {Type O LastRead 2 FirstWrite 3}
		output_r {Type I LastRead 0 FirstWrite -1}
		out_buf {Type I LastRead 1 FirstWrite -1}}
	cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP4 {
		gmem {Type O LastRead 2 FirstWrite 3}
		output_r {Type I LastRead 0 FirstWrite -1}
		out_buf {Type I LastRead 1 FirstWrite -1}}
	cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP {
		gmem {Type O LastRead 2 FirstWrite 3}
		output_r {Type I LastRead 0 FirstWrite -1}
		out_buf {Type I LastRead 1 FirstWrite -1}}}

set hasDtUnsupportedChannel 0

set PerformanceInfo {[
	{"Name" : "Latency", "Min" : "1", "Max" : "3906983"}
	, {"Name" : "Interval", "Min" : "2", "Max" : "3906984"}
]}

set PipelineEnableSignalInfo {[
]}

set Spec2ImplPortList { 
	gmem { m_axi {  { m_axi_gmem_AWVALID VALID 1 1 }  { m_axi_gmem_AWREADY READY 0 1 }  { m_axi_gmem_AWADDR ADDR 1 64 }  { m_axi_gmem_AWID ID 1 1 }  { m_axi_gmem_AWLEN SIZE 1 8 }  { m_axi_gmem_AWSIZE BURST 1 3 }  { m_axi_gmem_AWBURST LOCK 1 2 }  { m_axi_gmem_AWLOCK CACHE 1 2 }  { m_axi_gmem_AWCACHE PROT 1 4 }  { m_axi_gmem_AWPROT QOS 1 3 }  { m_axi_gmem_AWQOS REGION 1 4 }  { m_axi_gmem_AWREGION USER 1 4 }  { m_axi_gmem_AWUSER DATA 1 1 }  { m_axi_gmem_WVALID VALID 1 1 }  { m_axi_gmem_WREADY READY 0 1 }  { m_axi_gmem_WDATA FIFONUM 1 32 }  { m_axi_gmem_WSTRB STRB 1 4 }  { m_axi_gmem_WLAST LAST 1 1 }  { m_axi_gmem_WID ID 1 1 }  { m_axi_gmem_WUSER DATA 1 1 }  { m_axi_gmem_ARVALID VALID 1 1 }  { m_axi_gmem_ARREADY READY 0 1 }  { m_axi_gmem_ARADDR ADDR 1 64 }  { m_axi_gmem_ARID ID 1 1 }  { m_axi_gmem_ARLEN SIZE 1 8 }  { m_axi_gmem_ARSIZE BURST 1 3 }  { m_axi_gmem_ARBURST LOCK 1 2 }  { m_axi_gmem_ARLOCK CACHE 1 2 }  { m_axi_gmem_ARCACHE PROT 1 4 }  { m_axi_gmem_ARPROT QOS 1 3 }  { m_axi_gmem_ARQOS REGION 1 4 }  { m_axi_gmem_ARREGION USER 1 4 }  { m_axi_gmem_ARUSER DATA 1 1 }  { m_axi_gmem_RVALID VALID 0 1 }  { m_axi_gmem_RREADY READY 1 1 }  { m_axi_gmem_RDATA FIFONUM 0 32 }  { m_axi_gmem_RLAST LAST 0 1 }  { m_axi_gmem_RID ID 0 1 }  { m_axi_gmem_RUSER DATA 0 1 }  { m_axi_gmem_RRESP RESP 0 2 }  { m_axi_gmem_BVALID VALID 0 1 }  { m_axi_gmem_BREADY READY 1 1 }  { m_axi_gmem_BRESP RESP 0 2 }  { m_axi_gmem_BID ID 0 1 }  { m_axi_gmem_BUSER DATA 0 1 } } }
}

set maxi_interface_dict [dict create]
dict set maxi_interface_dict gmem {NUM_READ_OUTSTANDING 16 NUM_WRITE_OUTSTANDING 16 MAX_READ_BURST_LENGTH 16 MAX_WRITE_BURST_LENGTH 16 READ_WRITE_MODE READ_WRITE}

# RTL port scheduling information:
set fifoSchedulingInfoList { 
}

# RTL bus port read request latency information:
set busReadReqLatencyList { 
	{ gmem 1 }
}

# RTL bus port write response latency information:
set busWriteResLatencyList { 
	{ gmem 1 }
}

# RTL array port load latency information:
set memoryLoadLatencyList { 
}
