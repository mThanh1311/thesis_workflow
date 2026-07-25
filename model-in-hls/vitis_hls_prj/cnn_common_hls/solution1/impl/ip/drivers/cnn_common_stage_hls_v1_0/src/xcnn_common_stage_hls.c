// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
/***************************** Include Files *********************************/
#include "xcnn_common_stage_hls.h"

/************************** Function Implementation *************************/
#ifndef __linux__
int XCnn_common_stage_hls_CfgInitialize(XCnn_common_stage_hls *InstancePtr, XCnn_common_stage_hls_Config *ConfigPtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(ConfigPtr != NULL);

    InstancePtr->Control_BaseAddress = ConfigPtr->Control_BaseAddress;
    InstancePtr->IsReady = XIL_COMPONENT_IS_READY;

    return XST_SUCCESS;
}
#endif

void XCnn_common_stage_hls_Start(XCnn_common_stage_hls *InstancePtr) {
    u32 Data;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_AP_CTRL) & 0x80;
    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_AP_CTRL, Data | 0x01);
}

u32 XCnn_common_stage_hls_IsDone(XCnn_common_stage_hls *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_AP_CTRL);
    return (Data >> 1) & 0x1;
}

u32 XCnn_common_stage_hls_IsIdle(XCnn_common_stage_hls *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_AP_CTRL);
    return (Data >> 2) & 0x1;
}

u32 XCnn_common_stage_hls_IsReady(XCnn_common_stage_hls *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_AP_CTRL);
    // check ap_start to see if the pcore is ready for next input
    return !(Data & 0x1);
}

void XCnn_common_stage_hls_EnableAutoRestart(XCnn_common_stage_hls *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_AP_CTRL, 0x80);
}

void XCnn_common_stage_hls_DisableAutoRestart(XCnn_common_stage_hls *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_AP_CTRL, 0);
}

void XCnn_common_stage_hls_Set_input_r(XCnn_common_stage_hls *InstancePtr, u64 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_INPUT_R_DATA, (u32)(Data));
    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_INPUT_R_DATA + 4, (u32)(Data >> 32));
}

u64 XCnn_common_stage_hls_Get_input_r(XCnn_common_stage_hls *InstancePtr) {
    u64 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_INPUT_R_DATA);
    Data += (u64)XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_INPUT_R_DATA + 4) << 32;
    return Data;
}

void XCnn_common_stage_hls_Set_output_r(XCnn_common_stage_hls *InstancePtr, u64 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_OUTPUT_R_DATA, (u32)(Data));
    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_OUTPUT_R_DATA + 4, (u32)(Data >> 32));
}

u64 XCnn_common_stage_hls_Get_output_r(XCnn_common_stage_hls *InstancePtr) {
    u64 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_OUTPUT_R_DATA);
    Data += (u64)XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_OUTPUT_R_DATA + 4) << 32;
    return Data;
}

void XCnn_common_stage_hls_Set_stage_id(XCnn_common_stage_hls *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_STAGE_ID_DATA, Data);
}

u32 XCnn_common_stage_hls_Get_stage_id(XCnn_common_stage_hls *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_STAGE_ID_DATA);
    return Data;
}

void XCnn_common_stage_hls_InterruptGlobalEnable(XCnn_common_stage_hls *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_GIE, 1);
}

void XCnn_common_stage_hls_InterruptGlobalDisable(XCnn_common_stage_hls *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_GIE, 0);
}

void XCnn_common_stage_hls_InterruptEnable(XCnn_common_stage_hls *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_IER);
    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_IER, Register | Mask);
}

void XCnn_common_stage_hls_InterruptDisable(XCnn_common_stage_hls *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_IER);
    XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_IER, Register & (~Mask));
}

void XCnn_common_stage_hls_InterruptClear(XCnn_common_stage_hls *InstancePtr, u32 Mask) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    //XCnn_common_stage_hls_WriteReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_ISR, Mask);
}

u32 XCnn_common_stage_hls_InterruptGetEnabled(XCnn_common_stage_hls *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_IER);
}

u32 XCnn_common_stage_hls_InterruptGetStatus(XCnn_common_stage_hls *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    // Current Interrupt Clear Behavior is Clear on Read(COR).
    return XCnn_common_stage_hls_ReadReg(InstancePtr->Control_BaseAddress, XCNN_COMMON_STAGE_HLS_CONTROL_ADDR_ISR);
}

