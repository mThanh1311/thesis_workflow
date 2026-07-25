// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __linux__

#include "xstatus.h"
#include "xparameters.h"
#include "xcnn_common_stage_hls.h"

extern XCnn_common_stage_hls_Config XCnn_common_stage_hls_ConfigTable[];

XCnn_common_stage_hls_Config *XCnn_common_stage_hls_LookupConfig(u16 DeviceId) {
	XCnn_common_stage_hls_Config *ConfigPtr = NULL;

	int Index;

	for (Index = 0; Index < XPAR_XCNN_COMMON_STAGE_HLS_NUM_INSTANCES; Index++) {
		if (XCnn_common_stage_hls_ConfigTable[Index].DeviceId == DeviceId) {
			ConfigPtr = &XCnn_common_stage_hls_ConfigTable[Index];
			break;
		}
	}

	return ConfigPtr;
}

int XCnn_common_stage_hls_Initialize(XCnn_common_stage_hls *InstancePtr, u16 DeviceId) {
	XCnn_common_stage_hls_Config *ConfigPtr;

	Xil_AssertNonvoid(InstancePtr != NULL);

	ConfigPtr = XCnn_common_stage_hls_LookupConfig(DeviceId);
	if (ConfigPtr == NULL) {
		InstancePtr->IsReady = 0;
		return (XST_DEVICE_NOT_FOUND);
	}

	return XCnn_common_stage_hls_CfgInitialize(InstancePtr, ConfigPtr);
}

#endif

