// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef XCNN_COMMON_STAGE_HLS_H
#define XCNN_COMMON_STAGE_HLS_H

#ifdef __cplusplus
extern "C" {
#endif

/***************************** Include Files *********************************/
#ifndef __linux__
#include "xil_types.h"
#include "xil_assert.h"
#include "xstatus.h"
#include "xil_io.h"
#else
#include <stdint.h>
#include <assert.h>
#include <dirent.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <unistd.h>
#include <stddef.h>
#endif
#include "xcnn_common_stage_hls_hw.h"

/**************************** Type Definitions ******************************/
#ifdef __linux__
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
#else
typedef struct {
    u16 DeviceId;
    u64 Control_BaseAddress;
} XCnn_common_stage_hls_Config;
#endif

typedef struct {
    u64 Control_BaseAddress;
    u32 IsReady;
} XCnn_common_stage_hls;

typedef u32 word_type;

/***************** Macros (Inline Functions) Definitions *********************/
#ifndef __linux__
#define XCnn_common_stage_hls_WriteReg(BaseAddress, RegOffset, Data) \
    Xil_Out32((BaseAddress) + (RegOffset), (u32)(Data))
#define XCnn_common_stage_hls_ReadReg(BaseAddress, RegOffset) \
    Xil_In32((BaseAddress) + (RegOffset))
#else
#define XCnn_common_stage_hls_WriteReg(BaseAddress, RegOffset, Data) \
    *(volatile u32*)((BaseAddress) + (RegOffset)) = (u32)(Data)
#define XCnn_common_stage_hls_ReadReg(BaseAddress, RegOffset) \
    *(volatile u32*)((BaseAddress) + (RegOffset))

#define Xil_AssertVoid(expr)    assert(expr)
#define Xil_AssertNonvoid(expr) assert(expr)

#define XST_SUCCESS             0
#define XST_DEVICE_NOT_FOUND    2
#define XST_OPEN_DEVICE_FAILED  3
#define XIL_COMPONENT_IS_READY  1
#endif

/************************** Function Prototypes *****************************/
#ifndef __linux__
int XCnn_common_stage_hls_Initialize(XCnn_common_stage_hls *InstancePtr, u16 DeviceId);
XCnn_common_stage_hls_Config* XCnn_common_stage_hls_LookupConfig(u16 DeviceId);
int XCnn_common_stage_hls_CfgInitialize(XCnn_common_stage_hls *InstancePtr, XCnn_common_stage_hls_Config *ConfigPtr);
#else
int XCnn_common_stage_hls_Initialize(XCnn_common_stage_hls *InstancePtr, const char* InstanceName);
int XCnn_common_stage_hls_Release(XCnn_common_stage_hls *InstancePtr);
#endif

void XCnn_common_stage_hls_Start(XCnn_common_stage_hls *InstancePtr);
u32 XCnn_common_stage_hls_IsDone(XCnn_common_stage_hls *InstancePtr);
u32 XCnn_common_stage_hls_IsIdle(XCnn_common_stage_hls *InstancePtr);
u32 XCnn_common_stage_hls_IsReady(XCnn_common_stage_hls *InstancePtr);
void XCnn_common_stage_hls_EnableAutoRestart(XCnn_common_stage_hls *InstancePtr);
void XCnn_common_stage_hls_DisableAutoRestart(XCnn_common_stage_hls *InstancePtr);

void XCnn_common_stage_hls_Set_input_r(XCnn_common_stage_hls *InstancePtr, u64 Data);
u64 XCnn_common_stage_hls_Get_input_r(XCnn_common_stage_hls *InstancePtr);
void XCnn_common_stage_hls_Set_output_r(XCnn_common_stage_hls *InstancePtr, u64 Data);
u64 XCnn_common_stage_hls_Get_output_r(XCnn_common_stage_hls *InstancePtr);
void XCnn_common_stage_hls_Set_stage_id(XCnn_common_stage_hls *InstancePtr, u32 Data);
u32 XCnn_common_stage_hls_Get_stage_id(XCnn_common_stage_hls *InstancePtr);

void XCnn_common_stage_hls_InterruptGlobalEnable(XCnn_common_stage_hls *InstancePtr);
void XCnn_common_stage_hls_InterruptGlobalDisable(XCnn_common_stage_hls *InstancePtr);
void XCnn_common_stage_hls_InterruptEnable(XCnn_common_stage_hls *InstancePtr, u32 Mask);
void XCnn_common_stage_hls_InterruptDisable(XCnn_common_stage_hls *InstancePtr, u32 Mask);
void XCnn_common_stage_hls_InterruptClear(XCnn_common_stage_hls *InstancePtr, u32 Mask);
u32 XCnn_common_stage_hls_InterruptGetEnabled(XCnn_common_stage_hls *InstancePtr);
u32 XCnn_common_stage_hls_InterruptGetStatus(XCnn_common_stage_hls *InstancePtr);

#ifdef __cplusplus
}
#endif

#endif
