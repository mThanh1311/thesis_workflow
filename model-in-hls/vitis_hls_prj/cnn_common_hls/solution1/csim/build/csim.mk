# ==============================================================
# Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
# Tool Version Limit: 2022.04
# Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
# ==============================================================
CSIM_DESIGN = 1

__SIM_FPO__ = 1

__SIM_MATHHLS__ = 1

__SIM_FFT__ = 1

__SIM_FIR__ = 1

__SIM_DDS__ = 1

ObjDir = obj

HLS_SOURCES = ../../../../../tb/tb_cnn_common_stage_hls.cpp ../../../../../layers/stem.c ../../../../../layers/resblock2.c ../../../../../layers/resblock.c ../../../../../common/relu_ref.c ../../../../../common/quant.c ../../../../../layers/downsample.c ../../../../../common/conv1d_ref.c ../../../../../src/cnn_common_stage_hls.cpp ../../../../../common/add_ref.c

override TARGET := csim.exe

AUTOPILOT_ROOT := E:/Xilinx/Vitis_HLS/2022.1
AUTOPILOT_MACH := win64
ifdef AP_GCC_M32
  AUTOPILOT_MACH := Linux_x86
  IFLAG += -m32
endif
ifndef AP_GCC_PATH
  AP_GCC_PATH := E:/Xilinx/Vitis_HLS/2022.1/tps/win64/msys64/mingw64/bin
endif
AUTOPILOT_TOOL := ${AUTOPILOT_ROOT}/${AUTOPILOT_MACH}/tools
AP_CLANG_PATH := ${AUTOPILOT_ROOT}/tps/win64/msys64/mingw64/bin
AUTOPILOT_TECH := ${AUTOPILOT_ROOT}/common/technology


IFLAG += -I "${AUTOPILOT_TOOL}/systemc/include"
IFLAG += -I "${AUTOPILOT_ROOT}/include"
IFLAG += -I "${AUTOPILOT_ROOT}/include/ap_sysc"
IFLAG += -I "${AUTOPILOT_TECH}/generic/SystemC"
IFLAG += -I "${AUTOPILOT_TECH}/generic/SystemC/AESL_FP_comp"
IFLAG += -I "${AUTOPILOT_TECH}/generic/SystemC/AESL_comp"
IFLAG += -I "${AUTOPILOT_TOOL}/auto_cc/include"
IFLAG += -D__VITIS_HLS__

IFLAG += -D__SIM_FPO__

IFLAG += -D__SIM_FFT__

IFLAG += -D__SIM_FIR__

IFLAG += -D__SIM_DDS__

IFLAG += -D__DSP48E1__
IFLAG += -I../../../include -I../../../src -I../../../layers -I../../../common -I../../../tb -Wno-unknown-pragmas 
IFLAG += -g
IFLAG += -DNT
LFLAG += -Wl,--enable-auto-import 
DFLAG += -DAUTOCC
DFLAG += -D__xilinx_ip_top= -DAESL_TB
CCFLAG += -Werror=return-type
TOOLCHAIN += 



include ./Makefile.rules

all: $(TARGET)



AUTOCC := cmd //c apcc.bat  

$(ObjDir)/tb_cnn_common_stage_hls.o: ../../../../../tb/tb_cnn_common_stage_hls.cpp $(ObjDir)/.dir
	$(Echo) "   Compiling ../../../../../tb/tb_cnn_common_stage_hls.cpp in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(CC) ${CCFLAG} -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/tb_cnn_common_stage_hls.d

$(ObjDir)/stem.o: ../../../../../layers/stem.c $(ObjDir)/.dir
	$(Echo) "   Compiling(apcc) ../../../../../layers/stem.c in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(AUTOCC) -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/stem.d

$(ObjDir)/resblock2.o: ../../../../../layers/resblock2.c $(ObjDir)/.dir
	$(Echo) "   Compiling(apcc) ../../../../../layers/resblock2.c in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(AUTOCC) -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/resblock2.d

$(ObjDir)/resblock.o: ../../../../../layers/resblock.c $(ObjDir)/.dir
	$(Echo) "   Compiling(apcc) ../../../../../layers/resblock.c in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(AUTOCC) -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/resblock.d

$(ObjDir)/relu_ref.o: ../../../../../common/relu_ref.c $(ObjDir)/.dir
	$(Echo) "   Compiling(apcc) ../../../../../common/relu_ref.c in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(AUTOCC) -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/relu_ref.d

$(ObjDir)/quant.o: ../../../../../common/quant.c $(ObjDir)/.dir
	$(Echo) "   Compiling(apcc) ../../../../../common/quant.c in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(AUTOCC) -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/quant.d

$(ObjDir)/downsample.o: ../../../../../layers/downsample.c $(ObjDir)/.dir
	$(Echo) "   Compiling(apcc) ../../../../../layers/downsample.c in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(AUTOCC) -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/downsample.d

$(ObjDir)/conv1d_ref.o: ../../../../../common/conv1d_ref.c $(ObjDir)/.dir
	$(Echo) "   Compiling(apcc) ../../../../../common/conv1d_ref.c in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(AUTOCC) -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/conv1d_ref.d

$(ObjDir)/cnn_common_stage_hls.o: ../../../../../src/cnn_common_stage_hls.cpp $(ObjDir)/.dir
	$(Echo) "   Compiling ../../../../../src/cnn_common_stage_hls.cpp in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(CC) ${CCFLAG} -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/cnn_common_stage_hls.d

$(ObjDir)/add_ref.o: ../../../../../common/add_ref.c $(ObjDir)/.dir
	$(Echo) "   Compiling(apcc) ../../../../../common/add_ref.c in $(BuildMode) mode" $(AVE_DIR_DLOG)
	$(Verb)  $(AUTOCC) -c -MMD -I../../../../../include -I../../../../../src -I../../../../../layers -I../../../../../common -I../../../../../tb -Wno-unknown-pragmas  $(IFLAG) $(DFLAG) $< -o $@ ; \

-include $(ObjDir)/add_ref.d
