# 1 "../src/cnn_common_stage_hls.cpp"
# 1 "<built-in>" 1
# 1 "<built-in>" 3
# 395 "<built-in>" 3
# 1 "<command line>" 1
# 1 "<built-in>" 2
# 1 "E:/Xilinx/Vitis_HLS/2022.1/common/technology/autopilot\\etc/autopilot_ssdm_op.h" 1
# 154 "E:/Xilinx/Vitis_HLS/2022.1/common/technology/autopilot\\etc/autopilot_ssdm_op.h"
extern "C" {






    void _ssdm_op_IfRead(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_IfWrite(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_op_IfNbRead(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_op_IfNbWrite(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_op_IfCanRead(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_op_IfCanWrite(...) __attribute__ ((nothrow)) __attribute__((overloadable));


    void _ssdm_StreamRead(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_StreamWrite(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_StreamNbRead(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_StreamNbWrite(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_StreamCanRead(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_StreamCanWrite(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned _ssdm_StreamSize(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_ReadReq(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_Read(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_WriteReq(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_Write(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_op_NbReadReq(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_op_CanReadReq(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_op_NbWriteReq(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    unsigned int __attribute__ ((bitwidth(1))) _ssdm_op_CanWriteReq(...) __attribute__ ((nothrow)) __attribute__((overloadable));




    void _ssdm_op_MemShiftRead(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_PrintNone(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_PrintInt(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_PrintDouble(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_Wait(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_Poll(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_Return(...) __attribute__ ((nothrow)) __attribute__((overloadable));


    void _ssdm_op_SpecSynModule(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecTopModule(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecProcessDecl(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecProcessDef(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecPort(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecConnection(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecChannel(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecSensitive(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecModuleInst(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecPortMap(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecReset(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecPlatform(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecClockDomain(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecPowerDomain(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    int _ssdm_op_SpecRegionBegin(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    int _ssdm_op_SpecRegionEnd(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecLoopName(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecLoopTripCount(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    int _ssdm_op_SpecStateBegin(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    int _ssdm_op_SpecStateEnd(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecInterface(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecPipeline(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecDataflowPipeline(...) __attribute__ ((nothrow)) __attribute__((overloadable));


    void _ssdm_op_SpecLatency(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecParallel(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecProtocol(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecOccurrence(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecResource(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecResourceLimit(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecCHCore(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecFUCore(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecIFCore(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecIPCore(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecKeepValue(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecMemCore(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecExt(...) __attribute__ ((nothrow)) __attribute__((overloadable));




    void _ssdm_SpecArrayDimSize(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_RegionBegin(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_RegionEnd(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_Unroll(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_UnrollRegion(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_InlineAll(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_InlineLoop(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_Inline(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_InlineSelf(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_InlineRegion(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_SpecArrayMap(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_SpecArrayPartition(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_SpecArrayReshape(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_SpecStream(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecStable(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecStableContent(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecBindPort(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecPipoDepth(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_SpecExpr(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_SpecExprBalance(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_SpecDependence(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_SpecLoopMerge(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_SpecLoopFlatten(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_SpecLoopRewind(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_SpecFuncInstantiation(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_SpecFuncBuffer(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_SpecFuncExtract(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_SpecConstant(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_DataPack(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_SpecDataPack(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void _ssdm_op_SpecBitsMap(...) __attribute__ ((nothrow)) __attribute__((overloadable));
    void _ssdm_op_SpecLicense(...) __attribute__ ((nothrow)) __attribute__((overloadable));

    void __xilinx_ip_top(...) __attribute__ ((nothrow)) __attribute__((overloadable));


}
# 2 "<built-in>" 2
# 1 "../src/cnn_common_stage_hls.cpp" 2
# 1 "E:\\Xilinx\\Vitis_HLS\\2022.1\\win64\\tools\\clang-3.9-csynth\\lib\\clang\\7.0.0\\include\\stdint.h" 1 3
# 63 "E:\\Xilinx\\Vitis_HLS\\2022.1\\win64\\tools\\clang-3.9-csynth\\lib\\clang\\7.0.0\\include\\stdint.h" 3
# 1 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\stdint.h" 1 3
# 28 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\stdint.h" 3
# 1 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 1 3
# 10 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 3
# 1 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 1 3
# 12 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 3
# 1 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include/_mingw_mac.h" 1 3
# 13 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 2 3
# 1 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include/_mingw_secapi.h" 1 3
# 44 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include/_mingw_secapi.h" 3
extern "C++" {
template <bool __test, typename __dsttype>
  struct __if_array;
template <typename __dsttype>
  struct __if_array <true, __dsttype> {
    typedef __dsttype __type;
};
}
# 14 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 2 3
# 282 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 3
# 1 "E:\\Xilinx\\Vitis_HLS\\2022.1\\win64\\tools\\clang-3.9-csynth\\lib\\clang\\7.0.0\\include\\vadefs.h" 1 3
# 26 "E:\\Xilinx\\Vitis_HLS\\2022.1\\win64\\tools\\clang-3.9-csynth\\lib\\clang\\7.0.0\\include\\vadefs.h" 3
# 1 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\vadefs.h" 1 3








# 1 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 1 3
# 595 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 3
# 1 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include/sdks/_mingw_directx.h" 1 3
# 596 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 2 3
# 1 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include/sdks/_mingw_ddk.h" 1 3
# 597 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 2 3
# 10 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\vadefs.h" 2 3




#pragma pack(push,_CRT_PACKING)



extern "C" {





  typedef __builtin_va_list __gnuc_va_list;






  typedef __gnuc_va_list va_list;
# 99 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\vadefs.h" 3
}



#pragma pack(pop)
# 27 "E:\\Xilinx\\Vitis_HLS\\2022.1\\win64\\tools\\clang-3.9-csynth\\lib\\clang\\7.0.0\\include\\vadefs.h" 2 3
# 283 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 2 3
# 558 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 3
extern "C" {
# 569 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\_mingw.h" 3
void __attribute__((__cdecl__)) __debugbreak(void);
extern __inline__ __attribute__((__always_inline__,__gnu_inline__)) void __attribute__((__cdecl__)) __debugbreak(void)
{
  __asm__ __volatile__("int {$}3":);
}




const char *__mingw_get_crt_info (void);


}
# 11 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 2 3




#pragma pack(push,_CRT_PACKING)
# 35 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 3
__extension__ typedef unsigned long size_t;
# 45 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 3
__extension__ typedef long ssize_t;






typedef size_t rsize_t;
# 62 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 3
__extension__ typedef long intptr_t;
# 75 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 3
__extension__ typedef unsigned long uintptr_t;
# 88 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 3
__extension__ typedef long ptrdiff_t;
# 106 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 3
typedef unsigned short wint_t;
typedef unsigned short wctype_t;





typedef int errno_t;




typedef long __time32_t;




__extension__ typedef long __time64_t;
# 138 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 3
typedef __time64_t time_t;
# 422 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\crtdefs.h" 3
struct threadlocaleinfostruct;
struct threadmbcinfostruct;
typedef struct threadlocaleinfostruct *pthreadlocinfo;
typedef struct threadmbcinfostruct *pthreadmbcinfo;
struct __lc_time_data;

typedef struct localeinfo_struct {
  pthreadlocinfo locinfo;
  pthreadmbcinfo mbcinfo;
} _locale_tstruct,*_locale_t;



typedef struct tagLC_ID {
  unsigned short wLanguage;
  unsigned short wCountry;
  unsigned short wCodePage;
} LC_ID,*LPLC_ID;




typedef struct threadlocaleinfostruct {
  int refcount;
  unsigned int lc_codepage;
  unsigned int lc_collate_cp;
  unsigned long lc_handle[6];
  LC_ID lc_id[6];
  struct {
    char *locale;
    wchar_t *wlocale;
    int *refcount;
    int *wrefcount;
  } lc_category[6];
  int lc_clike;
  int mb_cur_max;
  int *lconv_intl_refcount;
  int *lconv_num_refcount;
  int *lconv_mon_refcount;
  struct lconv *lconv;
  int *ctype1_refcount;
  unsigned short *ctype1;
  const unsigned short *pctype;
  const unsigned char *pclmap;
  const unsigned char *pcumap;
  struct __lc_time_data *lc_time_curr;
} threadlocinfo;







#pragma pack(pop)
# 29 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\stdint.h" 2 3



# 1 "E:\\Xilinx\\Vitis_HLS\\2022.1\\win64\\tools\\clang-3.9-csynth\\lib\\clang\\7.0.0\\include\\stddef.h" 1 3
# 33 "E:/Xilinx/Vitis_HLS/2022.1/tps/mingw/8.3.0/win64.o/nt\\x86_64-w64-mingw32\\include\\stdint.h" 2 3


typedef signed char int8_t;
typedef unsigned char uint8_t;
typedef short int16_t;
typedef unsigned short uint16_t;
typedef int int32_t;
typedef unsigned uint32_t;
__extension__ typedef long long int64_t;
__extension__ typedef unsigned long long uint64_t;


typedef signed char int_least8_t;
typedef unsigned char uint_least8_t;
typedef short int_least16_t;
typedef unsigned short uint_least16_t;
typedef int int_least32_t;
typedef unsigned uint_least32_t;
__extension__ typedef long long int_least64_t;
__extension__ typedef unsigned long long uint_least64_t;





typedef signed char int_fast8_t;
typedef unsigned char uint_fast8_t;
typedef short int_fast16_t;
typedef unsigned short uint_fast16_t;
typedef int int_fast32_t;
typedef unsigned int uint_fast32_t;
__extension__ typedef long long int_fast64_t;
__extension__ typedef unsigned long long uint_fast64_t;


__extension__ typedef long long intmax_t;
__extension__ typedef unsigned long long uintmax_t;
# 64 "E:\\Xilinx\\Vitis_HLS\\2022.1\\win64\\tools\\clang-3.9-csynth\\lib\\clang\\7.0.0\\include\\stdint.h" 2 3
# 2 "../src/cnn_common_stage_hls.cpp" 2

# 1 "../src/cnn_common_stage_hls.h" 1






extern "C" {


__attribute__((sdx_kernel("cnn_common_stage_hls", 0))) void cnn_common_stage_hls(
    volatile uint8_t *input_r,
    volatile uint8_t *output_r,
    int stage_id
);


}
# 4 "../src/cnn_common_stage_hls.cpp" 2

# 1 "../src/../include/cnn_dims.h" 1
# 6 "../src/cnn_common_stage_hls.cpp" 2
# 1 "../src/../include/cnn_modes.h" 1
# 7 "../src/cnn_common_stage_hls.cpp" 2

# 1 "../src/../include/cnn_weights.h" 1






static const int8_t stem_w[160] = {
    61, -46, -128, -84, 64, -128, 45, -39, 31, 86, -22, 18, -117, 127, 33, 117,
    98, 124, 127, -39, -128, -84, 109, 41, 21, 93, -2, -32, 127, 16, 124, 127,
    67, 23, -114, 2, 127, -74, -78, 35, -46, 100, 6, 42, 127, -103, -47, -128,
    36, 104, 115, 40, 127, -41, -82, -128, -95, -113, -68, -38, 127, 20, 88, 27,
    -21, -128, -51, 60, 90, -118, -123, 37, -82, 127, 106, -123, -127, 76, 46, 30,
    -75, -128, -84, -23, -10, -25, 15, -95, 127, -59, -64, -11, -111, -128, -72, -27,
    -73, -21, 103, 127, 90, 36, 39, 67, -128, 61, 127, 105, 110, 20, 52, -32,
    -71, 127, 57, -92, 74, -94, 47, 127, -49, -127, 118, -15, 127, -82, 71, -120,
    -30, -127, -15, 126, 0, 57, 127, 120, -17, 127, 5, 98, 127, 126, -15, 41,
    -120, 91, 127, 26, 127, -77, -31, -24, 24, 127, 115, 115, -110, 69, -128, 62
};


static const int32_t stem_b[32] = {
    -243, -43, -285, -912, -308, 1386, 1045, 2171, 772, 1261, 316, -459, -529, 2935, -426, -1254,
    -965, 1144, -221, -30, 576, 105, -1052, -1155, -139, -805, 1966, 288, 1415, 5131, -248, 1514
};


static const int32_t stem_m[32] = {
    1100180460, 1995353067, 1464089072, 1560179560, 1454886738, 1829791512, 1847622248, 1459023945, 2136023180, 1733504721, 1935509245, 1203081015, 1837061021, 1093700742, 2063839772, 1787030595,
    1089239995, 1772469547, 1353902671, 1836496496, 2130174452, 1115962149, 1797779462, 1850629168, 1482347812, 1142126214, 1250993947, 1549702869, 2037175791, 1343631565, 1082644550, 1762361078
};


static const int32_t stem_s[32] = {
    8, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 8, 9, 9, 9, 9,
    8, 9, 8, 9, 9, 8, 9, 9, 9, 8, 9, 9, 9, 10, 8, 9
};


static const int32_t stem_zw[32] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};


static const int8_t res1_w1[3072] = {
    104, -13, -18, 31, 114, 61, 25, 23, 39, 75, 46, 33, 18, 19, 57, 50,
    25, 17, 18, 36, -65, -41, -76, 3, -8, -32, 36, 76, 70, 80, 35, 20,
    -40, 18, 16, -25, 42, -28, 38, 20, -19, -46, -26, 87, 40, -41, 51, 95,
    66, 7, -30, -67, 31, -23, -15, 11, -53, 16, -29, 32, 83, 41, -54, 47,
    -65, 30, 36, 20, 82, 7, 73, 127, -2, -11, 95, 22, 16, -15, -59, -36,
    63, 56, -9, -4, -21, -22, 2, 17, -65, -64, 4, 5, 75, 17, -47, -33,
    51, 64, 28, -72, 24, 27, -91, -20, 1, 41, 54, -89, -23, 4, 127, 28,
    -75, -95, 61, 67, -34, -25, -74, -87, -2, -87, -77, -105, -80, 39, -8, 42,
    -44, -48, 53, 58, 67, 73, -60, 13, -17, -59, -27, 62, -49, -29, 34, 49,
    -68, 58, 62, -71, -50, -78, 62, -31, 17, 1, 9, -118, 40, 32, 5, 72,
    -9, -28, -22, -47, 84, -80, -38, -24, -97, 67, -16, 48, 70, 33, -49, 35,
    -78, 39, -37, -37, 15, 34, 46, -9, -40, -51, -59, -14, -13, 19, -39, -2,
    -13, 56, 51, -2, -64, -20, -32, -34, 64, 70, 73, 29, 44, 4, -22, 71,
    -6, -9, 122, 77, -48, 28, 6, 2, -19, 29, 67, -128, -88, -18, 118, 37,
    -39, -25, 48, 49, 104, 41, -42, 21, -50, -54, -89, -16, 63, -44, -69, 5,
    11, -12, 9, 21, -41, 14, 43, 52, 88, -23, -16, 20, 44, 63, -27, 78,
    37, 50, -40, -53, 67, -27, 6, 30, -52, 30, 68, -5, 74, -8, 32, 40,
    42, 28, -17, 63, 82, 45, -15, 15, 51, -23, -39, 10, 29, 9, 69, 41,
    -16, -9, 49, -17, -31, 98, -21, -41, 112, 30, 7, -21, 68, -93, 3, 41,
    32, -17, 46, 49, -19, 76, 88, 22, 55, -60, -30, -113, -15, -4, 0, 47,
    0, -95, 18, 82, 8, -35, 11, -21, -4, 55, -30, -99, 83, -128, -68, 81,
    -80, 28, 4, -38, -24, -15, -66, -2, 77, -41, -19, 59, 18, 77, -45, 32,
    -47, -42, 19, -24, 23, -45, 6, 121, 2, 7, -10, -20, 18, 61, 54, -2,
    21, -37, 6, -37, 75, 43, -34, 94, 24, -5, -58, -37, 56, 4, 53, 11,
    57, -20, 67, 35, 14, 93, -11, 86, -37, -20, -12, 30, -19, -20, 127, -52,
    41, 73, -19, 25, -34, -78, -84, -4, -14, 30, 81, 50, -15, 53, -106, -62,
    -10, -9, -6, 59, 47, 44, 53, 70, -20, -28, 127, 45, 19, -74, -18, 123,
    -29, 3, 49, -48, -51, 34, 71, -37, -66, 33, -9, 103, -118, -73, 34, -22,
    51, -13, 29, 45, -13, 40, 20, 82, 3, 73, 48, 35, 67, -45, -57, -36,
    5, 33, -24, 65, -125, -85, -62, -28, 40, -17, 38, 58, 35, 67, -27, 11,
    20, 92, 101, -81, -27, 38, -77, 18, 32, 42, -34, 11, -111, -70, 49, 35,
    17, -25, 61, -22, -17, 30, -21, -33, -5, -39, 38, -1, 60, 59, 56, 21,
    -8, 46, 5, 88, 36, -8, -9, -29, 20, 31, -108, 47, 29, -128, -75, 16,
    45, 34, 101, -42, 3, 17, 31, 77, 19, -81, -45, 9, 45, 26, 29, 4,
    -15, -2, -6, -53, -33, -69, 28, 33, -120, 44, -12, 40, 79, 42, -51, 30,
    -27, 4, 28, -16, 42, -3, 9, 5, -56, 13, 33, -62, -28, -6, -9, -26,
    16, -30, -38, 127, 47, -63, 123, 7, -2, -27, 26, 44, 111, 119, 44, -52,
    -35, -25, -51, 4, -21, 12, -91, -35, -51, -17, -46, 119, 76, 19, -77, -38,
    83, 66, -59, -18, -42, 28, 5, 63, -23, -15, 117, 125, -47, 123, 55, 39,
    108, -51, -69, -23, -21, -17, 6, -57, -25, 97, 84, 24, -74, 37, 22, 28,
    -2, 49, -32, 5, -41, 65, 13, 29, 85, -18, -59, -10, 43, 0, 31, 32,
    38, -22, 5, 7, -80, -73, -15, 11, 55, 20, 70, 79, 11, 14, -113, -35,
    35, -24, 4, -95, -14, -37, -23, 26, -98, -54, 20, -36, -73, -49, -89, -59,
    12, 14, -89, 23, 48, 105, 85, 41, 53, 61, 54, 54, 6, 50, -116, -65,
    13, 33, -44, -40, -64, -1, -8, 15, 86, 101, 25, -50, -35, -52, -87, -1,
    33, -28, 42, 12, 38, 57, -2, 5, 52, 3, 15, -36, -128, -49, 32, 11,
    10, 58, -50, -52, -49, -69, -88, -68, 31, 46, -18, -3, 54, 54, 21, 14,
    50, -22, 24, 26, -74, 31, -26, -14, -17, 32, 39, 3, 41, 90, 80, 82,
    41, 22, 64, 55, 65, -56, -59, -49, 5, 41, 47, -7, 109, 72, -22, 37,
    50, -19, 111, 0, -62, -60, -32, 10, 12, 17, -44, -14, -66, 44, 107, -21,
    -3, 37, -44, -23, 44, 20, -56, 3, 8, 32, -45, -128, 19, 52, -60, -119,
    41, 8, -27, -79, -51, 18, -3, 57, 46, -55, -86, -64, 111, 91, 2, 50,
    46, -4, 39, -82, 49, -122, -77, 13, -88, -52, 38, 31, -24, 82, 1, -34,
    -39, 57, -21, -28, 59, 62, 23, 23, 5, -21, -33, -74, -66, 37, 57, 31,
    -12, 90, 29, -128, 33, 52, -21, -108, -28, 52, 55, -5, -61, -30, -17, 5,
    33, -54, -2, 14, -11, -25, -38, -58, 24, -2, -25, -16, 0, 48, 73, 4,
    3, -22, 70, 11, -9, -8, 32, 18, 23, -29, -11, -6, 77, -75, -16, -72,
    45, 24, 57, -19, 38, 7, 33, 85, -20, -11, -87, 61, 66, 58, 39, 52,
    -29, -4, 9, -42, -20, -55, -21, 55, -10, -45, 49, 61, 68, -20, 9, -15,
    -35, 8, 34, -25, 49, 28, -53, 49, 2, -58, 17, -30, -53, -37, -6, 31,
    -95, -41, 43, 71, -52, -31, 3, -43, -58, 16, 51, 8, 67, 2, -127, 12,
    -16, 41, -19, -12, 23, -22, -33, 53, 14, 26, 53, 60, -7, -44, 9, -63,
    12, -13, 23, 43, -7, -13, -9, 65, 1, 32, 29, 41, -6, -11, -123, -124,
    -5, 32, -27, -20, 25, -17, 34, -29, 11, 50, 74, 38, -27, -25, -24, 11,
    43, -20, 2, 43, 64, 66, -54, 50, 31, 58, 50, 1, -25, -9, -36, 1,
    51, -44, 12, 68, -99, 8, 35, 32, -29, 32, 68, 35, 10, -13, -18, -4,
    -9, 15, -28, -59, -57, -95, 27, -47, -84, 47, 20, 62, -7, -61, -11, -11,
    25, 5, 47, -35, 33, -2, 4, 0, 13, 32, -64, -8, 37, 33, -27, -36,
    83, 44, 57, -2, -9, 51, 35, -51, -46, -17, -7, -5, -92, 33, 30, -30,
    51, 55, 12, -29, 23, -53, 30, 18, -4, 3, 34, -27, -38, -33, 55, 51,
    7, 46, 39, -1, 2, -6, 0, -128, -16, 48, -71, 44, -18, 30, 0, 4,
    -60, 39, 7, -32, -36, -1, 71, -31, 3, -64, -17, 21, -13, -35, -9, -47,
    41, 39, 120, 71, -36, 3, -31, 19, 18, -10, -13, -14, 11, 33, 41, -23,
    32, 27, 42, -48, 63, 115, 55, 127, 22, 14, 50, 35, 57, 43, -57, -5,
    -45, 28, 40, 68, -59, -13, -41, 19, 56, 20, 83, -6, 67, -16, -24, -50,
    -23, 18, 5, -29, 1, 76, 62, 13, 40, 42, 42, 9, 21, 9, 7, -25,
    -5, 39, -80, -62, -47, -42, 0, -25, -21, 29, 16, 0, 44, -16, 51, -53,
    7, -21, 37, -28, 8, 60, 9, 9, -18, 5, 65, -47, 11, 107, 114, 42,
    81, -60, -97, 42, 120, 45, -62, 61, -17, 50, -61, -34, -33, 80, 47, 46,
    -50, 63, 48, 43, -28, 47, 5, 70, 23, -43, -27, 72, 52, 7, 76, -42,
    -127, 56, -36, 0, 60, -84, -39, 1, 7, -1, -38, 94, 55, 91, 67, 29,
    29, 5, 21, 39, -13, 82, 79, -55, -89, 3, 20, 68, 61, -29, -123, -18,
    -92, 35, -62, -6, 51, -35, 3, 41, -60, -11, 46, 4, -70, -82, 10, 20,
    -33, -15, 18, 23, 25, 39, -68, 26, 79, 41, -59, 27, 79, 61, 37, 63,
    -90, -109, -32, 38, -60, -80, 10, 0, -25, -9, -102, -50, -45, -74, -102, 64,
    49, 65, -16, 12, 38, 17, 82, 97, -41, 38, -23, 16, -14, 21, -65, -9,
    -96, 2, -63, -5, -27, -92, -39, 77, 39, 63, 0, 76, -21, 37, 7, -128,
    20, -2, -29, 73, 48, 40, 3, -51, 40, -12, -1, -19, 12, 16, -38, -2,
    -97, -58, 41, 16, 57, -43, -12, -43, 45, 67, -66, -5, -3, 18, 30, 80,
    21, -65, -90, 10, -22, 71, 26, 22, 93, 83, -83, 3, 31, -6, 65, 68,
    -78, -24, -3, -31, -128, -112, -58, -23, -53, 24, -33, -13, 24, -73, -94, 2,
    39, 52, -39, 18, -9, 83, 88, 39, 53, -7, 2, 19, 17, 47, -15, 36,
    -9, 7, -8, 19, 8, -5, 14, -2, 27, 19, -18, -42, -74, 17, 18, -55,
    -6, -25, 28, 83, 13, 51, 18, -44, 50, -22, 12, 38, 22, 35, -28, -22,
    39, -14, 7, -73, -54, -63, -72, -76, -43, -88, -37, -50, -25, 38, 55, -25,
    25, -29, 35, -5, 37, 43, 50, 64, 39, 60, -3, -41, -46, -10, 37, 97,
    7, -19, -51, 27, 52, 45, 19, 28, 20, -128, -16, 37, -54, 48, 89, -65,
    -11, -17, -71, -45, -51, -4, 11, -41, -10, -21, 12, 37, 44, 61, -83, -124,
    -11, 47, 18, -34, -27, -41, -19, 39, 30, -1, 49, 30, 43, -11, 13, 55,
    17, 43, -67, 45, -11, -1, 44, -26, -57, -33, 31, -13, -89, -39, -32, -29,
    -5, 27, 30, 49, 38, 73, 10, 9, 11, 25, 22, 4, -6, 1, -22, -3,
    24, -34, -37, 7, -64, -32, -36, 19, 26, -1, 25, -25, 55, 73, 58, 37,
    37, 24, 74, -56, -56, -43, 17, 27, 46, -122, 32, 33, -27, -51, -29, -3,
    -8, 4, -4, -128, 40, -33, 27, -35, -60, 25, 38, -38, -26, -15, 26, -98,
    6, -22, 10, 27, -107, -31, 10, 38, -6, 4, -4, 22, 44, 11, -2, -46,
    40, 39, 43, -25, 20, -15, -16, 52, 56, -37, 8, -12, 16, -111, 0, -95,
    18, 2, -23, 66, 57, 33, 66, 0, -47, 7, 44, 31, 23, 22, -64, 12,
    43, -72, 27, 52, 4, -101, -1, -65, -87, -35, -21, 41, -1, 2, 19, -3,
    87, 45, -26, -35, 123, 91, -42, 31, 79, 11, -56, 43, 20, 43, 79, -47,
    -25, 64, 52, -57, 13, -13, -1, 29, -72, -5, -10, 58, 42, 48, 9, 41,
    -115, 24, 74, -41, 62, -53, -60, 66, 28, 51, 0, -24, 101, -19, 100, 127,
    -19, -16, 19, -35, 22, -46, 83, -38, 46, -125, 51, 80, 42, 63, -37, 53,
    29, -12, -119, -26, 50, 40, 30, 67, -65, -37, 61, -43, -9, -2, 50, -45,
    5, 80, -26, -52, 90, 19, 3, -36, -4, 32, -103, -48, 71, 109, -2, 40,
    -12, -31, 8, 54, 57, -84, 43, -47, -37, 24, -6, 33, 32, 61, -40, -29,
    19, -14, -30, 34, 26, -25, -29, 36, -16, -29, -24, 113, 32, -8, -103, -28,
    47, 36, 13, 33, -14, 36, 38, 85, 25, 34, 80, 71, -11, -30, -72, -88,
    11, -42, -15, 34, 64, 23, -42, 20, -5, 46, 56, 11, -83, 23, 60, -7,
    31, 6, 17, -9, -22, 80, 35, -10, 30, 0, -60, -47, -46, 17, 21, 11,
    -3, -40, 19, -12, -128, 26, 36, 9, 21, -18, 18, 19, 10, 43, -11, 4,
    -25, 56, 28, -9, 49, 112, -70, 69, 71, 44, 8, -33, -59, 57, 108, 20,
    -10, 84, 89, 44, -42, 17, -25, 14, 17, 44, 81, -99, 2, 62, 110, 67,
    0, -31, -66, 41, -5, -1, 3, -5, -15, -22, -30, 25, 4, 24, 10, 73,
    -55, 48, 60, 16, 11, 38, -49, -52, 65, 9, -48, 25, 73, 62, 16, 56,
    40, -19, -47, -77, 44, 33, -7, 127, 22, -63, -3, -37, 28, -24, 64, -17,
    36, -22, -5, 48, 123, 6, -41, 94, 78, 24, 8, -11, -5, 15, 80, 31,
    97, 92, -4, 110, 103, 127, -12, -22, 81, 14, 34, -26, 114, 84, 58, 76,
    54, 14, 82, -7, -24, -10, 30, -11, -19, 25, -72, -42, 39, 35, 35, 81,
    55, 49, 71, -52, 5, 33, -87, 7, 20, -40, 41, -97, 52, 42, 18, 93,
    24, -12, -16, 34, -64, 56, 69, 35, -30, -7, -25, -84, 84, 28, 58, 64,
    14, -24, -5, -68, -25, 28, -86, 45, -18, -94, -14, 77, 41, -45, 44, 48,
    -31, -24, -34, -15, 83, -32, 50, -18, -13, -70, 25, -14, -84, 27, -19, 24,
    53, 3, -47, 83, 112, 56, 75, -13, 25, -68, 45, -46, 89, 88, 6, 19,
    43, 3, -85, -49, 38, -25, -76, -46, -3, 52, 1, 81, -29, -3, -115, -2,
    -17, 57, -6, -9, -5, -10, 7, 60, -9, 22, 62, 55, 51, 69, 105, 37,
    20, -14, 22, 35, 32, -40, 17, -65, -79, 84, -26, 32, -128, 56, 16, 15,
    -55, 1, 55, -34, -18, 82, 6, -7, 66, 34, -23, -27, 3, -38, -3, -21,
    32, -24, -27, -11, -112, -47, -5, -18, -66, 37, 56, -9, -55, 5, -82, -18,
    -19, -25, 26, 110, 99, 42, 87, 9, 41, -88, -60, 20, 98, 19, -7, 35,
    -7, -47, -28, -66, 41, 11, 20, -38, 36, 39, 19, 59, -19, 15, -70, -78,
    44, 12, 34, -71, -26, 6, 12, -20, -19, 7, 103, -6, -36, 53, 61, 112,
    34, 21, 28, -23, 34, 1, -34, 43, 18, 12, -8, 34, -118, -68, 46, -64,
    23, 29, 61, -20, 7, 98, 106, -23, 97, -24, 51, 21, -60, -80, 11, 35,
    -45, 46, 52, 10, -128, -53, 27, -9, 58, 39, -15, -37, 48, -26, -53, -23,
    42, -35, -24, -26, 49, 28, -11, 0, 10, -99, -52, -53, -98, 51, 64, -2,
    -3, 42, -27, -40, -63, 76, 60, 14, -44, -68, 19, 42, 32, -17, -79, -49,
    -83, 58, -26, -8, -108, -17, -72, 48, 8, -10, -26, 68, 34, -44, -11, 49,
    -35, 8, -50, 64, 36, 3, 45, -3, -18, -43, -18, 48, -56, -53, -97, -2,
    -100, -49, 21, -30, -16, -8, -30, -26, 13, 47, 65, 16, -34, -72, 5, -25,
    60, 38, -29, -3, -26, 3, -11, 10, 63, 61, -128, 5, -27, 50, -13, 14,
    -2, -4, 38, -43, -26, -44, 51, 12, 30, -15, -46, -108, -83, -79, -48, -24,
    -44, -39, 36, 41, 1, 59, 9, 40, -22, -12, -19, -4, -8, 32, -4, 35,
    -21, 3, -2, 30, 32, -19, -68, -2, 38, 44, -9, -60, 2, -34, -55, -21,
    -4, 24, -15, 30, 45, 51, 27, -8, 16, -11, -128, -23, 41, 15, 26, -9,
    -33, -70, -26, 25, 34, 30, -57, 19, 1, -5, -7, 8, 8, 24, -1, -29,
    -51, 35, 0, -29, -12, 32, -32, 57, 20, 16, 4, -98, -49, 64, 24, 33,
    -48, 15, 85, -40, -109, -38, -90, 31, -47, 2, -7, -68, -24, -74, -65, 18,
    -19, -78, 54, 28, -27, 51, -7, 33, 17, -14, -43, -44, -10, 0, 28, 44,
    40, -44, 24, 21, -12, 37, -61, 10, 1, 58, -81, -18, -119, -18, -65, -37,
    14, -11, 48, 38, -11, 9, -9, 42, 80, -27, -107, -128, 43, 27, 14, 47,
    -25, -5, -57, -11, -24, -36, 18, 7, -29, -63, -114, -16, -6, 77, 37, -32,
    -68, 20, 11, -2, 75, 25, 2, 49, -9, -27, -17, -54, -106, -10, 43, -3,
    -59, -49, -114, -128, -29, -61, -95, -23, -100, -7, 74, -50, -99, -15, -1, 64,
    -18, 64, -46, -70, 108, 3, -94, -86, 99, -43, -22, -67, 60, -64, 109, -63,
    12, -118, 55, -51, -68, -16, 121, 7, -98, -31, -25, -42, -9, 33, 45, -26,
    7, -109, -26, 22, -14, 48, 67, 49, 84, -63, 79, 33, -106, 8, -51, -98,
    -94, -92, -118, 37, 82, 25, -42, -90, -48, -52, -46, 36, -16, -20, -9, 45,
    55, -89, -105, 19, 41, 21, -71, 120, 121, 85, -101, -46, -73, -82, -50, 4,
    -68, 11, 34, 74, 96, -11, 76, 51, -10, -44, -17, 44, 26, 73, -63, 5,
    36, 39, -50, -76, -38, 13, -35, -25, 54, 63, 17, 80, 3, -60, -116, -50,
    -12, 37, -70, -36, -22, 11, -13, 85, 110, -36, 118, 111, 95, 25, -97, -99,
    77, 14, 21, 4, 91, -12, 59, 52, 26, 99, 68, -16, -37, -41, 78, 7,
    -34, 98, 8, 1, -40, 84, 25, -53, 92, -4, 65, 39, -47, 76, 7, 2,
    -11, -20, -11, 12, -128, -19, -12, 55, -22, 88, 22, -24, 17, 68, -57, 57,
    42, 10, -19, 43, 127, 65, 73, 63, -6, -32, 49, 7, 36, 105, 76, 1,
    -29, 21, -69, -11, 82, -8, -21, -29, 5, 23, 3, 66, 65, -24, -42, -13,
    54, 59, -1, 9, 10, 25, 24, 66, 40, 40, 96, 30, -34, 35, 22, 72,
    7, -24, -49, 44, 35, 55, 17, -41, -18, 34, 18, 2, -93, -29, 29, 34,
    11, 43, 1, -18, -60, 46, 14, -5, 27, 67, -24, -21, -2, -49, -21, 56,
    -35, 4, -12, -27, -92, -55, 41, -21, 39, 12, 11, 2, -38, 16, -52, -17,
    67, -6, 56, -60, 53, 52, -52, -35, 74, 11, 13, -54, -128, 42, -20, 7,
    -18, -38, 20, 10, -9, 27, 10, 74, 48, -41, -39, -34, 30, 3, 36, 57,
    -27, -3, 39, -15, 58, 50, -55, 1, 41, 26, -8, 21, 75, -93, -9, 7,
    -29, 34, 25, 12, 8, 22, 1, 30, 39, 37, -74, -7, 10, 44, 41, 39,
    -32, -26, -26, -76, 21, -26, -11, 50, 37, -7, 89, 11, -1, 12, 51, -1,
    -70, 18, -8, -3, 39, 36, -24, 26, 56, -39, 15, -103, -67, 14, 84, 32,
    -48, 19, 29, 48, -105, 33, -42, -42, -90, 53, -21, -21, 78, -88, 49, -10,
    10, -5, 70, 58, 50, 72, 8, 74, 48, -16, -6, -106, -31, 67, 57, 8,
    8, -102, -42, -21, -11, -14, 7, 14, 7, 68, 39, -37, -122, -102, -51, 50,
    -26, 39, 57, -40, 46, 7, -29, -9, 58, -42, -72, -77, 86, 25, 9, -3,
    15, -61, -8, -78, -103, 8, -127, -60, 32, -57, -58, 25, 19, 17, 29, 6,
    -7, 37, 45, -31, 95, 37, 53, 35, 35, -22, -4, 17, -70, 57, 54, 4
};


static const int32_t res1_b1[32] = {
    -96, -506, -269, -132, -323, 64, 89, 571, -92, 243, 241, -293, 618, 387, 314, 495,
    -14, 192, 111, -19, 255, -154, 221, -155, 175, 294, 45, -264, 385, -135, 310, -83
};


static const int32_t res1_m1[32] = {
    1574665109, 1335865930, 1540120031, 1671082390, 1299767974, 1929793560, 1370949464, 1636560936, 1522552901, 1855418261, 1792149349, 1899751560, 1404926838, 1435831388, 1882656614, 2099959835,
    1943356079, 1129044223, 1374998972, 1885589940, 1557798943, 1441710416, 1626477153, 1506325721, 2096375862, 1615617239, 1100068803, 1399708785, 1306139026, 1991038537, 2095127956, 1855673120
};


static const int32_t res1_s1[32] = {
    9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9,
    9, 8, 9, 9, 9, 9, 9, 9, 9, 8, 8, 10, 9, 9, 9, 9
};


static const int32_t res1_zw1[32] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};


static const int8_t res1_w2[3072] = {
    -32, -68, -21, -50, 9, -18, 21, 46, 31, 32, 16, 14, -68, -3, 15, 11,
    75, 21, -68, -67, -16, -63, -19, 43, 51, 51, -11, -8, 73, -24, -22, -57,
    48, -41, -62, 11, 3, 10, 33, 25, 9, -33, -34, -31, -62, 26, 63, 46,
    30, 1, 6, -64, -44, 56, -22, 4, 34, -8, -125, -39, 95, 24, 0, 67,
    56, 48, -75, 0, -36, -98, 55, 38, -98, 17, -2, 4, -65, -17, 74, 60,
    49, -27, -40, 34, -87, -85, 37, -103, -128, 35, -15, 59, 25, 81, 95, -29,
    91, 88, 54, 86, 58, 69, 65, -8, -20, 70, 86, -85, 51, 53, 82, 51,
    40, 30, -42, 59, 105, 21, -16, 39, 34, 29, -84, -16, -25, -15, -61, 56,
    14, -20, -76, 51, 34, 26, 30, 124, 127, 12, -110, -19, -62, -4, -94, -112,
    94, 48, 54, 16, 35, -68, 88, 65, 61, -90, -39, -25, 78, -17, -16, 39,
    -53, -17, -2, 127, 65, -39, 11, 15, 79, 55, -17, 28, -67, -9, -6, -47,
    -21, -11, -46, -25, -50, 62, 61, -34, 97, 26, 96, -43, -54, 24, -19, 17,
    24, 27, 13, -36, -21, 56, -34, -62, -20, -27, -113, -12, 92, 80, -21, -3,
    -27, -48, 95, 10, 27, 24, 23, 56, -48, -41, -10, 81, -18, -21, 15, 57,
    -2, -30, 28, -55, 59, 74, -7, 56, 37, 13, -45, -42, -26, 7, 7, 19,
    81, 84, -5, 39, 29, -4, 66, -19, -7, 61, 76, 34, 20, -68, 7, 32,
    37, 46, -15, 88, 78, 84, 74, 61, 25, 30, -3, 62, 54, -18, -11, -11,
    27, -20, 4, -27, 97, 65, 65, 17, 57, -19, 71, 27, -46, -127, -36, 56,
    -40, -51, 126, -48, 111, 24, -36, 77, 49, -23, -56, 65, 11, -21, 106, -47,
    23, -5, 28, 1, 42, 79, -24, -84, -64, 15, 2, -32, 21, 47, 61, 62,
    13, 63, 22, 12, 12, -13, -19, -31, -58, 16, 55, -39, -104, 28, -47, -40,
    -7, -74, 87, -14, 59, -30, -55, -7, 21, 92, -32, -37, 42, -31, 92, 1,
    -37, 22, 12, -33, 23, 8, 70, -6, -128, 52, 13, 75, 41, -90, 35, -22,
    42, 22, 41, 21, 89, -11, -70, -19, -41, -48, -68, -59, -27, -9, -35, 40,
    -61, -34, 35, 77, 62, 100, -65, -32, -4, 24, 15, 127, -21, 21, -20, -11,
    -7, 14, 28, 3, -20, 18, -39, -52, -3, 33, 5, -54, 62, -26, 59, 43,
    3, -3, -6, -73, -5, 23, 43, 79, -88, 77, -2, -21, -51, -8, -16, 62,
    82, 30, -28, -32, -46, 39, 30, -86, -25, 26, 61, -1, -1, -30, 16, 1,
    0, 14, 111, 32, 2, 46, 81, -36, 64, -6, 24, -40, -66, 9, 34, 54,
    55, -44, 51, -20, 70, -35, 10, 127, 18, -61, -37, -38, 39, 68, 3, -4,
    25, -11, -8, -74, -82, -38, -30, 1, 53, 28, 0, 19, -39, 0, -37, -18,
    -26, -10, -20, -18, -44, 45, 43, -11, -25, 8, 38, -20, -10, -21, -14, 30,
    -18, -18, 7, -23, -18, 33, 6, 26, 41, 40, 40, 50, -10, 24, 51, -5,
    -47, -15, -11, -79, -49, -128, -38, -32, 18, -32, 16, -38, -21, -12, 65, -35,
    14, -35, -5, -43, -16, -44, 0, -36, -8, 3, -15, 22, 27, 18, 5, -29,
    -20, -11, -6, 27, -41, -30, 2, -63, 18, -50, -12, -41, 20, -25, -2, 38,
    13, -58, -33, -43, -99, -36, -2, 54, 25, -41, -9, 52, 53, 31, 40, -64,
    21, -3, -2, -50, -3, 4, 32, 51, 6, -23, 2, -15, 52, 67, -12, 19,
    -22, -8, -37, -38, -14, 18, 4, -85, 6, 4, 25, -6, -35, -36, 60, 50,
    -22, -44, -111, -54, -128, -11, -73, -61, 12, 75, -7, 25, 17, 55, -12, 43,
    -9, -2, 111, 73, -37, 78, -34, 43, -16, -86, -22, -16, -18, -52, -18, -3,
    -17, -45, -20, -38, 26, -54, -29, 75, -41, -34, 49, -47, 56, 10, 54, 61,
    -114, 9, 44, -102, 49, -70, -67, -78, 52, 57, 36, -37, -36, -5, -2, -15,
    -37, 44, -45, 64, 89, -21, 94, 106, -26, -51, -27, 27, -54, 13, -78, 40,
    -54, 30, -12, 74, 69, -28, 93, -51, -48, 19, 127, 9, -22, 70, 104, 32,
    -15, 60, -68, 13, -80, -20, 61, 76, 16, 50, -38, 44, -84, 49, 123, -77,
    -48, 17, -5, -56, 18, -47, -19, -7, -46, 39, -17, 49, 57, 106, -42, 2,
    -25, -79, -16, -23, -77, 92, 31, -25, -26, -46, 40, -24, 26, -85, 76, -56,
    5, 53, 14, -5, -58, -95, 3, 30, -10, 44, -31, 3, 44, 27, 73, 10,
    -17, -14, -29, -46, 20, 39, 47, 25, -11, -3, -6, 2, -63, -34, -2, 44,
    54, 11, -3, -26, -21, 47, 36, 46, 60, -54, -44, 0, -38, 30, 12, 19,
    29, 33, -18, -56, -32, -16, 66, 6, -31, 13, 17, -28, 29, 35, 57, -37,
    13, 8, -46, -44, 38, 28, -40, 40, 50, 16, -116, -71, -128, -113, 12, -72,
    -62, 31, -31, -23, 63, 30, 57, -10, 21, -1, -11, 2, -43, 38, -19, 41,
    -25, -20, 6, -13, -51, -95, -28, -45, -44, -79, -98, -128, -57, 19, 25, 7,
    45, -3, 0, -37, 9, 64, 48, 61, 5, 5, 21, 56, -28, -63, 18, 15,
    23, 5, -51, 26, -18, 31, 12, 90, 60, 8, 13, 51, 81, 49, 56, 27,
    96, -9, 1, 0, -47, 2, 17, 22, 43, -22, 46, 53, -33, -63, -64, 50,
    -39, -25, -4, 53, 44, 24, 42, -5, 103, 50, 63, 71, 8, 77, 51, 28,
    29, -45, 3, 25, 40, 63, 3, -49, 26, -16, -11, 58, 15, -27, -48, -102,
    34, -23, 35, -19, -35, 96, -11, -26, 0, -98, 6, 71, -38, -27, 27, -49,
    -36, 39, -12, 40, -49, 42, 4, -39, 18, 14, 52, -73, -12, 33, 23, 7,
    -10, 13, -12, -69, -2, 9, 20, 47, 21, -6, -55, -43, 29, -10, 7, 73,
    43, 12, 8, -12, -11, -20, -22, 20, -39, 57, 43, -57, -46, -11, -11, -25,
    -23, -2, 30, 52, -21, 28, 27, 42, -20, -34, 29, -29, 15, 47, -24, -23,
    127, -9, -35, 0, 47, -23, 55, 56, -10, 27, -5, 37, 84, -56, -12, 20,
    -128, 0, 72, -107, -44, -79, 54, 62, 17, 51, 27, -37, 40, 20, -15, 35,
    81, 26, -75, -90, -14, 20, 64, 23, -14, -32, -50, 0, 69, 58, 56, 57,
    -7, -9, 57, -1, 50, 47, 29, -75, -41, -54, -18, -75, 24, -19, 21, -62,
    -118, 11, 51, 83, 75, 44, 18, -43, 25, 31, 35, -5, -12, -63, 37, -58,
    10, -46, 0, -36, -56, -13, -4, -36, -82, -57, -31, 83, 47, 61, 44, 6,
    9, -52, 34, -46, -2, -15, 78, -93, -47, 58, -22, 22, 13, -46, -92, -103,
    32, 31, 84, 41, 0, 59, 38, 62, 53, 65, 13, 5, 18, 17, 8, 25,
    30, 2, 107, 19, -46, -48, -36, -32, -13, 46, -15, 24, 72, 47, 55, -16,
    29, 7, -21, -47, -2, -8, -41, -23, -81, -9, -17, -25, -24, 24, 24, 3,
    -2, 10, 13, 13, 1, -9, -35, -43, 26, 97, 30, -67, -15, 6, 16, 46,
    30, -32, 42, 41, -56, 96, -4, -5, -25, -127, -57, 1, -34, -31, -11, 97,
    52, 25, 2, 4, 77, 24, -50, 127, -39, -67, 50, -7, 11, 77, 71, 43,
    -1, -104, -78, -83, -128, -32, 21, -2, -92, -69, -65, 28, -63, -37, -90, 39,
    21, -62, -49, -99, -86, 35, 37, 39, -51, 19, -44, -46, 53, 26, 23, -52,
    56, -6, -85, -85, 42, 56, 83, 55, -18, 65, 36, 107, 10, 53, 43, 56,
    59, 12, -60, 16, 18, 60, -15, 6, 7, -47, 58, 107, -2, -13, 12, 58,
    38, 13, -85, -1, -30, -66, -88, 7, 20, 0, 60, 91, 108, 121, -38, 42,
    -3, -14, -65, 18, -34, -42, -46, -1, 10, -60, 58, 9, -18, -95, -59, 83,
    63, -44, -20, -73, -128, -77, 5, -46, 13, -55, -87, -11, 31, 32, -23, -5,
    -75, -14, 8, 7, 13, 5, 76, 8, -57, -13, -9, -31, -116, -97, 25, 11,
    53, -50, 10, -17, 66, -35, 35, 84, 39, 58, 83, 100, 93, -22, 47, 72,
    108, 67, 17, -81, -69, -36, 89, -9, -38, 28, 72, -11, 32, 44, -24, -6,
    -32, -5, 40, 13, -21, 36, -6, -48, 67, 52, 42, 6, 58, 10, -26, 27,
    6, 37, 42, -11, 8, 7, 32, 4, 18, -13, 30, 31, 24, -13, -63, -24,
    19, 52, -40, 42, -4, 39, 52, -2, -27, 88, 77, 62, 2, -35, -23, -18,
    -21, -31, -18, -10, 67, -67, -56, 7, 34, 22, -36, 3, 14, -27, 12, -66,
    -8, 41, -24, 43, -30, -32, 44, -9, 86, 58, 32, 25, 19, -11, 33, -44,
    18, -1, 0, -39, 27, -15, 57, 56, 16, -45, -27, 5, -4, 52, -14, 64,
    27, -26, 15, 52, 58, 30, 40, -15, 7, -7, 54, 10, 57, 8, -2, 8,
    -20, 21, 10, -33, -128, -11, 39, -8, -17, 30, 24, 43, 32, 34, 72, 53,
    -51, -30, 11, -64, -2, -22, 4, -41, -9, -24, 14, -13, -46, 57, 6, 26,
    9, 47, -58, -54, -16, -13, 36, -47, -3, 10, 65, 65, 78, 35, 45, -45,
    -123, -4, 91, 40, 52, -9, -24, -98, -25, 8, -36, -128, -75, 45, 25, -9,
    -26, 45, 119, 83, 76, -59, -18, -14, 28, 31, 1, -4, 10, -9, -30, 30,
    80, 62, 27, -64, 68, 11, -5, -9, -82, -24, 51, 27, -46, -59, 49, -7,
    29, -13, -45, 51, -24, -7, 25, -21, -37, 28, 1, -26, 43, 29, 9, 44,
    -41, -17, -31, -39, 66, 74, -127, -3, -37, 10, 71, 38, 19, -49, -98, -38,
    11, 52, 66, 20, -34, -16, 95, 67, -60, 2, -24, -70, 43, -43, -30, 42,
    -30, -26, -99, -72, -13, -27, 59, -20, 9, 34, 56, 107, 13, 50, 54, 11,
    10, -25, 37, -18, -65, -44, -13, 36, 18, 120, 61, -50, -100, 0, 13, -47,
    -78, -23, 62, 46, 60, 55, -83, 11, 110, 19, 34, 117, 57, 43, 42, 86,
    13, -54, 50, -16, -17, 0, 67, 114, 111, -29, -12, 85, 68, -9, -66, 35,
    -4, 23, 42, -44, 52, 90, 62, -19, -34, 90, -9, -10, -57, -54, 59, 48,
    78, 42, -16, -119, -97, 2, 6, 61, 39, -16, 2, -4, 90, 62, 54, -20,
    14, -31, 30, 97, 51, 9, 62, -55, -128, 12, -51, -74, -77, -18, 7, -77,
    -125, -34, 60, 65, 58, 9, 19, -45, 45, -26, -54, -14, 40, 13, -62, -11,
    23, 60, -30, -54, 15, 11, -50, -83, -37, -48, 68, 91, 48, 23, 78, 37,
    75, 43, 48, -39, 6, -60, 27, -20, -81, 16, -17, 35, 69, 4, 15, 23,
    -8, 47, 13, -51, -66, -32, -4, 17, -17, 54, 46, 7, 30, 1, -9, 6,
    65, 52, -33, 47, 14, -57, -50, -20, -3, -3, 21, -4, 2, 2, -3, -36,
    -8, -30, 40, 5, -42, 15, 4, 35, 0, -62, -4, -20, -3, -35, -24, 19,
    -21, 96, 13, 10, 62, 40, 46, 37, -43, -42, 49, -1, 41, -28, -18, 11,
    -9, 48, 19, 57, 11, 40, 14, -22, 23, 31, -29, 45, 1, 55, 31, 94,
    127, -5, -17, 21, -51, 36, 59, 4, 7, 82, 31, -36, 63, 79, 11, 46,
    -70, -71, 30, -47, -68, 57, -65, 29, 3, 18, 19, 127, 11, 48, 46, -68,
    -26, 4, 17, 50, -7, -14, -36, 44, -32, 52, 47, -25, 33, 74, -41, 37,
    -16, 5, -11, -29, -30, 7, 37, 6, -70, -38, -10, -8, -67, 18, 33, 4,
    49, 42, 28, 33, 30, 77, 8, -9, 13, 32, -3, 3, -57, -36, 36, 28,
    -3, -1, 63, 25, -24, 8, -2, 39, 34, -107, -53, -45, -19, 48, 33, 53,
    122, 18, -31, 30, 25, -19, -33, 96, -12, -13, 2, 23, 108, -14, 44, 72,
    -18, -38, -18, 1, -37, -12, 33, -27, 11, 6, -32, 29, -29, -42, -29, -29,
    -21, -22, -42, -35, -3, -6, 5, -21, -19, -15, 38, -19, -19, 35, 32, -11,
    29, -12, 1, -27, 38, -25, 41, -18, -13, 21, -15, -9, 32, 0, 12, 14,
    -69, -58, -27, -53, -40, -128, -13, -39, 30, -17, -9, 4, -13, 44, 22, 41,
    -1, -22, -21, 4, 32, 27, -36, 27, 27, 13, 21, -21, 8, -4, -26, -10,
    17, -7, -22, 33, -9, -30, -7, -11, -10, 5, -7, 17, 69, 27, 36, 56,
    35, 67, 6, -26, -91, -127, -24, 19, 23, -59, -28, -35, 51, 36, 41, -19,
    -49, -20, 31, 82, 17, 19, -66, -37, 27, 39, -50, -12, -24, -9, -43, -2,
    50, 39, -30, 23, 27, 1, -16, 69, 3, -48, -77, 9, -18, -15, -14, -4,
    7, -6, -45, -57, -43, 12, 55, 22, 5, 20, 17, 42, 7, 11, -40, 59,
    23, -11, -60, 70, 11, -24, -31, -51, 10, -55, -28, 96, 12, -46, 39, 31,
    22, -17, -49, -16, 17, -37, 33, 45, 34, -25, 71, 33, -78, 14, -16, -38,
    26, 77, 48, -66, -51, 7, -32, 16, 47, -14, -32, -65, 9, 103, 94, 40,
    -35, -25, 40, 122, 75, -25, 43, 10, 24, -107, 30, 29, 36, 11, -14, -1,
    74, 48, -44, -70, -6, -38, 7, -47, 72, 66, -103, 24, 68, -31, -84, 13,
    75, 70, -26, -59, -78, -49, 67, 80, -19, 1, 41, 47, -1, 17, -18, 22,
    -37, -64, 72, 35, 105, 73, -34, 75, 77, 35, 54, 67, 50, -25, -72, -128,
    -100, -50, 53, 29, 76, 47, 98, -28, 61, 19, 59, -47, 39, -118, -22, 6,
    45, 68, -17, 84, 70, 15, 96, 40, -81, 115, 46, 82, -3, 30, 46, 14,
    50, -8, -35, -17, 31, -96, -23, -24, 105, 10, -25, 90, -17, -45, -58, -79,
    -55, -53, -11, -58, 11, 25, 35, 43, 7, 62, -32, 22, -67, 81, -77, -85,
    2, 16, 54, 72, -14, -3, 57, -8, 82, -52, -34, 56, 104, 22, -12, 86,
    48, 29, 103, 106, 26, 69, 125, -14, -30, -18, -43, 5, -40, 23, -23, -8,
    -24, -11, -35, 60, 4, 50, -54, 23, 30, 127, 28, 12, -9, 125, 114, -20,
    19, -72, -76, -28, -73, 19, -11, 66, 6, 6, -6, 10, -18, -7, -59, 50,
    -12, 55, -60, -11, -73, -41, 21, 52, 3, 4, 80, -39, -29, 33, -39, -38,
    -54, 57, 59, 36, 41, 48, 3, -27, -106, -57, -17, -18, -62, -30, 14, -1,
    19, -79, 32, 58, 103, 104, -1, 46, 47, 1, 3, 51, -25, -18, -12, -54,
    15, 65, -79, 5, -127, 3, -39, -84, -44, -41, -101, 57, -11, 84, 11, 30,
    103, 27, 51, -25, -6, 49, 65, -4, -65, -28, 0, 56, 85, 2, 74, -29,
    15, 23, -54, 24, 18, 100, -88, -101, 34, 34, -16, 107, -6, 15, -82, 75,
    -37, -3, 87, 117, -38, -6, -1, 54, -101, -96, -53, -75, -67, -30, -40, -65,
    54, -17, 18, -52, 29, -15, 87, 127, -14, 127, 9, 117, 59, -26, 34, 124,
    80, 10, 47, -8, -44, -50, 75, -66, -26, -5, -39, -40, -7, 41, -3, 53,
    20, 84, 102, -63, 64, 96, 39, 32, -16, 73, -61, 55, 16, -6, -17, -89,
    -99, -7, -28, -31, 72, -29, -44, 79, 12, -19, 99, -66, 20, 52, -31, 126,
    1, -32, -13, -39, -41, -25, 13, -7, 28, -3, -21, 42, 19, 1, 28, 52,
    -14, -65, 30, 3, -50, 26, 20, 11, 27, 1, 31, 4, 11, -32, 26, 12,
    -27, -25, 17, -45, 16, 7, 45, -24, 6, 13, -13, -8, -16, 45, 13, 2,
    2, -62, -90, -80, 1, -128, -6, 13, 1, 49, -23, -31, 18, 40, 42, -25,
    -17, 42, -41, -55, -1, 10, 20, -17, -77, -8, -74, -71, -114, -79, -31, -51,
    0, -38, 26, 3, 21, -8, -35, 17, -18, -22, -29, -4, 15, 29, 12, -4,
    26, 2, 8, -78, -50, -70, 38, -47, 74, -29, 71, 69, -44, -97, -71, 4,
    -67, 34, -16, -8, -38, 42, 47, -32, 6, 1, 75, -40, -63, 31, -48, 12,
    9, -6, -11, 36, 25, -15, 16, -42, 11, -37, -12, 59, 58, -40, 47, 49,
    -128, -3, -4, 12, 20, 24, -9, -52, -25, -13, 2, 13, 43, -18, 41, 35,
    42, 18, 15, 17, -61, 48, 5, -26, -41, -54, -85, -43, -10, 10, 17, 24,
    80, -26, -13, 27, 37, 32, 53, -20, 22, -114, -40, -1, -18, 56, 33, 56,
    -78, -37, -48, -116, -37, -43, -7, 3, -24, -17, 41, 5, -20, -32, -50, -24,
    -16, -60, 13, -50, 1, 60, 52, 15, -45, -28, -38, -69, -38, 27, 14, -29,
    -4, -52, -24, -12, 51, 30, -10, -3, 40, -34, -16, 62, 79, 43, 48, 58,
    -52, -128, -97, 45, -55, -43, -22, 8, 40, -15, 2, -39, 38, -23, -28, 19,
    -33, -3, -90, -4, -71, -65, -32, -28, -58, -46, -48, 35, 64, 64, -11, -18,
    -14, 16, 15, 18, 22, -40, -49, 7, 41, -6, 28, 9, -12, 35, -7, 27,
    59, 16, -40, -41, 13, 82, 11, -18, -18, 65, -12, 14, 21, -29, 71, 28,
    49, 11, -27, 83, -40, -72, 61, -8, -65, -63, -25, 38, -30, 46, 14, 86,
    -21, -40, 72, 23, 10, -2, -36, -36, 4, -127, -111, -22, -107, -34, -19, 55,
    60, 39, -110, -121, 20, -81, 12, -24, -18, -46, 73, 83, -53, 16, 41, -62,
    -43, 15, 82, 6, -10, -18, 6, 67, 75, -25, -57, 27, 35, -58, 94, 1,
    20, 37, 0, 34, -6, 98, -31, 73, 29, 47, -37, 1, 76, -28, 39, 29,
    19, 35, 7, 68, 36, 23, -44, -32, -77, 16, 27, 99, 127, -46, -53, 16,
    43, -88, 97, -8, 33, -48, -52, 24, -3, -57, 19, -44, 9, -32, -35, -59,
    -13, -104, -88, -2, 43, 58, -45, 59, 54, 62, -7, 15, 79, -55, -17, -17,
    16, 37, 45, -29, -8, -121, 9, 76, 81, 9, 42, 32, 55, 68, 59, 29,
    64, -68, 23, 0, 70, 81, -8, 51, -21, 30, 28, 48, 60, -43, 43, 54,
    -83, 21, 42, -8, -51, -52, -38, 95, -33, -59, 115, 48, 42, 55, 68, 51
};


static const int32_t res1_b2[32] = {
    215, -120, -139, 86, -141, 133, 197, 514, 48, 286, -83, 136, -227, 220, 354, -112,
    -27, -22, 150, -114, 205, 161, 103, -77, -179, -105, 62, 215, 350, 318, -100, -14
};


static const int32_t res1_m2[32] = {
    1235329381, 2143808409, 1181127790, 1958449488, 1120076092, 1776786399, 1245857161, 1549939635, 1480058596, 1365377181, 1340425584, 1201366473, 1338540148, 1849100811, 1376752829, 1574529693,
    1255912494, 1918498298, 1287625576, 1372624921, 1415378676, 1812047487, 1193570346, 1876709547, 1734234800, 1176074948, 1707885672, 1657467860, 1095720082, 1464558491, 2146127271, 1952911892
};


static const int32_t res1_s2[32] = {
    8, 9, 8, 9, 8, 8, 8, 9, 8, 8, 8, 8, 8, 9, 8, 8,
    8, 9, 8, 8, 8, 8, 8, 9, 9, 8, 9, 8, 8, 8, 9, 9
};


static const int32_t res1_zw2[32] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};


static const int8_t down_w[6144] = {
    46, -3, 9, 49, -3, -34, -19, 20, -27, -72, -66, -58, 62, 1, 44, 24,
    69, 51, 7, 55, 66, 46, 28, -7, 28, -40, -51, 45, 59, -49, -10, 2,
    30, -103, -115, -127, -63, 16, 25, -32, 33, 3, 61, 42, 49, -15, 4, 61,
    76, -51, -25, 26, -43, 17, -91, -51, -67, -9, -76, -16, 52, -9, 7, 43,
    -15, -30, -20, -39, -46, -37, -35, -16, -26, 36, -21, -11, -66, -58, 23, 22,
    71, 12, 1, -16, 33, -2, 54, 41, 62, 42, -35, -43, -75, 69, 39, 51,
    64, 63, -94, 83, 127, 42, 40, -20, 91, 70, 29, -21, 18, 28, 90, 40,
    -92, -20, 18, 42, 49, -91, -89, 42, -2, -83, -113, -67, 48, -26, -54, 74,
    -18, 71, -6, -101, -17, -41, 31, -47, 44, 84, -16, -41, 4, 104, 99, 75,
    127, -19, -39, -30, -36, -16, 61, 66, -55, 96, 85, 71, 47, 15, 8, -39,
    93, -30, -27, 66, -76, 100, -31, -17, 46, -14, -16, 17, -44, -66, -53, 67,
    34, -48, 53, 2, 34, 104, 41, 46, -77, 9, 34, -73, -23, 21, 3, 101,
    30, 47, -30, -79, -36, 56, -96, -80, -33, -29, -38, 49, -50, -11, 0, -120,
    75, -45, -46, 42, -21, -114, 34, -7, 0, 52, 3, -37, 2, 87, -96, 11,
    -7, -58, 58, -52, -79, -8, -69, -68, -8, 76, -80, 95, 62, -67, 96, 25,
    -74, 39, -32, -49, 55, 11, -16, -44, 41, -6, -2, 46, -102, 18, -49, -45,
    69, 3, -20, -75, -28, -17, 53, 40, -62, -65, -14, 51, 50, -54, -127, 2,
    -24, -11, -38, -21, -53, 21, -33, -26, 116, 56, 4, 14, 51, 15, 50, 108,
    20, 32, 23, 67, 55, 41, 61, -3, -48, 11, 50, 0, 19, -28, 20, 38,
    48, 74, -1, 48, 50, -4, -58, -12, -28, 24, -16, 18, -19, 17, 16, -6,
    66, -24, -4, -24, -15, -13, 52, 62, -6, -46, -4, -1, 39, 55, -35, -32,
    -5, 3, -4, -24, 29, 8, -37, -31, -77, 68, 37, -27, -32, 51, 21, -18,
    3, -17, 18, 28, 29, 31, 0, 25, 30, -30, 39, -128, -70, -82, 66, -32,
    60, -35, -33, -37, 1, -47, 16, -45, 47, -35, -1, 31, 26, 77, 68, 71,
    -36, -128, -87, 47, -3, 54, -5, 76, -6, -49, -3, 31, 22, 5, 19, -85,
    -36, 36, -64, -43, 8, -3, 40, 46, 26, 17, 20, 39, 10, -33, -7, 22,
    -14, 6, -40, -67, 2, 34, 42, 17, 13, -24, -4, 36, 53, -40, 90, -65,
    -44, -35, -19, 89, 4, 6, -68, -65, -44, -27, 17, 6, -21, 58, 68, -65,
    -21, 52, 46, 33, -2, 4, 51, 64, 32, 24, -32, -5, -85, -44, 33, -1,
    23, -32, 6, -19, -86, 1, 1, -77, -20, -1, -40, 29, 35, -36, 10, 38,
    33, 77, -21, -8, -47, 41, 22, -98, 10, -78, 73, -67, -59, -23, -128, 33,
    81, 22, 46, 62, 15, 27, 60, -38, 87, 47, 61, -8, 29, -5, -41, 40,
    -72, 19, 29, 95, -82, 52, 52, 20, 84, 19, 10, 67, 63, -32, -90, -5,
    -84, 6, -15, 38, 47, 5, 33, -48, 86, -10, 34, -31, 70, 81, 21, 56,
    -5, -35, 46, 20, -3, -56, -57, -58, -68, 51, -45, 20, 19, -52, -33, 48,
    -70, -33, 72, 22, 32, 40, -25, 28, 47, 74, 29, -50, -25, -19, -37, -2,
    69, -3, -35, 91, -21, -73, 5, 61, -39, -58, 2, -1, 4, 82, 73, -54,
    25, 12, 1, 0, 74, -17, 30, 43, -1, 17, -28, 15, -11, 25, -10, 67,
    20, 5, -40, -116, -58, 4, -4, -41, -16, 12, 2, 47, 63, 91, 4, 4,
    47, -21, -97, -34, 64, 20, 36, -31, -35, 97, 68, -73, 38, 54, 85, -40,
    42, -3, 56, -15, -5, 41, 33, -37, 83, 59, -27, 59, -61, -128, 25, 70,
    -19, -33, -29, -28, 21, 8, 5, -21, 9, 15, 2, 63, -37, 54, -7, 35,
    -52, 3, -60, 86, -63, 49, 64, 77, 6, 19, -59, -76, 79, 18, 58, -97,
    -87, 50, -76, 77, 21, 115, 20, 55, 48, 53, -8, 79, 41, -10, -19, 104,
    81, 96, 50, 32, -118, -79, 74, 69, 21, -19, 29, 97, -35, -128, -44, -31,
    -66, -44, -57, 61, 45, 64, 19, 62, -9, 109, 27, -66, 53, 73, 85, -57,
    -41, 68, 4, -8, 78, -22, -6, -62, -73, -37, 51, -59, 4, 43, -46, 30,
    2, 96, 57, 76, -125, -16, 98, -4, 1, 16, 38, -22, 38, -64, 40, -54,
    40, 69, 78, 65, 58, 3, -17, -42, 52, 62, -23, -56, 25, -27, -18, -4,
    -54, -26, 18, -19, 27, -1, -70, -33, 25, 5, 11, -34, 25, -38, 41, 31,
    -8, 26, 13, 47, 38, -31, 28, -71, 0, -14, -128, -55, -59, 29, 59, 57,
    -36, -27, 24, -36, -77, -27, 44, 2, 51, -5, 24, 53, 34, 56, -1, -5,
    -3, -4, -27, -32, -52, -42, -41, -5, -7, 24, 55, 30, 48, 64, -37, -24,
    -28, -34, 32, -60, 42, -27, 7, 15, -66, -69, -16, -63, 41, -6, -42, 13,
    82, -15, 20, 57, 38, -2, -6, 52, 69, 40, 1, -61, 50, 71, -5, -1,
    -57, -100, 79, 35, -12, -52, -2, -35, -39, -72, -124, -22, -60, -20, 69, 53,
    -89, -29, 63, -50, 88, 22, -13, -104, -71, -40, -21, -104, 71, 93, 97, 20,
    -15, -9, 11, -128, -8, -26, 68, -62, 72, 77, 23, 7, 50, 70, 25, 28,
    -27, -81, -35, -44, 23, 19, -1, 55, 67, 75, 11, -7, -38, -15, 28, 21,
    -36, 35, 26, -47, 8, -32, 20, -27, -78, -4, 54, -68, -26, 63, 28, -8,
    37, -25, 21, -95, 28, 42, -1, 3, 14, 36, -13, 6, -46, -44, -74, 54,
    40, 16, 49, 11, 11, 29, -29, 40, 24, 36, 0, -72, 10, 48, -21, -40,
    -28, -35, -20, -127, 31, -29, -1, -6, 3, -8, -38, -92, 12, 42, 12, -16,
    17, -19, -6, -47, 31, -36, 17, -31, -38, -43, 34, -15, 21, -7, 15, 33,
    -27, 21, 34, 38, -40, 21, -47, 44, 8, 42, -25, -1, -73, -96, -24, 21,
    24, 20, 23, 50, 47, -39, 44, -15, 30, -28, 36, -6, -18, -5, 2, -36,
    23, 4, 9, 88, 59, 36, -42, -6, 48, -86, -86, 31, 79, -2, 11, -14,
    -84, -23, 2, -10, -52, -46, -24, -39, 37, -55, -17, -52, 50, -29, -42, -127,
    -28, 46, 5, -38, 37, -4, 22, 34, 12, -38, -74, -28, 94, 98, 124, 121,
    50, -2, 35, 1, -46, 39, 69, -2, 51, 92, -10, -81, -10, -121, -97, -60,
    -67, 33, 77, 41, -61, 43, -20, -11, 69, 106, -21, 2, 0, -40, -25, -57,
    1, -31, 5, 47, 94, -76, 44, 86, 68, 49, 19, 14, 40, 37, 123, 48,
    -48, -33, -27, 7, 10, 26, -5, 14, 19, 14, -14, 23, 14, 23, 17, 56,
    60, 10, 0, -1, -53, 48, -14, 22, -13, -47, -22, 16, 16, 4, -3, -14,
    -37, -29, -61, -55, -70, -70, -84, 39, -6, 15, 28, -13, 30, 37, 21, 54,
    52, -5, -30, 46, 13, 27, -6, -98, -72, -19, 3, -19, -31, -13, 17, 18,
    -26, -31, -48, -3, 0, 4, 24, 5, -37, 17, 12, -9, -22, -120, 36, 42,
    -11, -35, -69, -64, 51, 27, 16, 38, 42, 14, -128, -49, -5, 33, 21, -9,
    66, 30, 87, -35, -85, 56, -30, -28, -37, 26, -76, 57, -79, -51, 9, 7,
    -3, 103, -70, 102, 95, 31, 69, 0, 86, 78, 36, -44, -70, 56, -84, -42,
    -1, -87, -9, 85, 79, -17, 11, 3, -6, 88, -94, -84, -20, -128, -110, -50,
    -42, 93, 71, -101, 56, 19, 69, 36, -31, -110, -89, 50, -70, -27, -38, -9,
    59, 26, -73, 11, -87, 51, -19, -13, 50, -39, 42, -106, 86, 8, 52, -85,
    -18, 74, 37, 101, -48, 50, 85, 67, 82, 3, 33, -34, 66, 53, 42, -117,
    -45, -4, 71, -50, 21, 17, -128, -65, 26, -118, -45, 118, -34, 47, 24, 62,
    -12, -43, -30, 27, -97, 11, -5, 86, -50, 9, -2, -112, -57, 70, -10, 30,
    -46, -67, -46, 114, -48, -17, 15, -20, -6, 26, 77, -21, -39, 41, -41, 18,
    -88, -74, 87, 110, 71, 0, -70, 73, 64, 9, -17, 30, 27, 62, 57, -15,
    -97, -13, -94, -112, -54, -67, -23, 17, -80, 43, 21, -63, 0, 73, 21, 19,
    53, -102, -11, -9, 35, 39, -41, 32, 36, -59, -18, -49, 44, 40, -26, 29,
    -20, 43, -24, -27, -39, 1, 50, 47, -4, 25, 54, -4, -22, 46, 65, 26,
    38, -6, -4, 42, -12, -31, 20, 4, 40, 55, -22, 4, -74, 6, 10, -9,
    30, -128, -68, 62, 32, -37, 55, -113, -2, 3, -5, -47, -64, 59, 21, 2,
    -14, -59, 0, -19, -13, 10, -59, -9, 49, -4, 35, -40, 26, 33, 33, 44,
    -35, 48, 29, 31, 40, -20, -27, 3, -31, -37, 37, -53, -12, 50, -30, 33,
    18, 3, 27, -1, 50, 30, -19, -41, 24, -64, 12, 3, -12, -29, 0, -40,
    71, 40, 59, -35, -54, 43, 47, -1, 40, -56, -45, -42, 66, 71, -84, 33,
    51, 17, 29, 74, 54, 37, -78, -91, 71, -7, 82, -26, 3, 23, -90, 62,
    -38, -46, 39, 107, 26, 72, 75, -27, -23, 26, -95, -86, -28, -41, -103, -23,
    13, 77, 34, -10, 26, 34, -12, -89, 106, 48, 17, -55, -29, 69, 127, 20,
    17, 29, -48, 55, 21, 29, 52, 62, -80, 68, 8, -83, 74, 107, 9, -1,
    -76, -1, 22, 10, -27, 14, 88, -99, 63, 57, 83, -83, 62, 9, -33, -45,
    -25, 68, 66, 82, -9, -6, 43, -8, -49, 11, -21, -59, 113, -18, 55, 45,
    -50, -114, 7, -2, -7, -45, -47, -58, -20, -83, -72, 5, 30, -1, 63, 10,
    -69, -39, -5, -54, 77, 53, 24, -20, -56, 30, -97, -51, 0, 76, -9, 31,
    12, -45, 17, -72, -56, -14, 14, 20, 51, 77, -14, -28, 72, -30, 4, 18,
    33, -30, 61, 37, -96, -32, -32, -58, -31, 57, 33, 26, 40, -50, 24, -57,
    -51, 57, 43, -29, 30, 8, -27, -31, 43, 13, -26, -69, -127, -15, 22, -19,
    23, -30, 0, 14, -26, -38, -53, -43, -59, -11, 53, 13, -2, 42, -22, -34,
    -22, 51, 43, 3, 55, -3, -7, -33, -29, 17, -21, -118, -56, 22, 14, 48,
    66, -6, -20, 30, 24, -25, 30, -127, -26, -16, 40, 46, -16, 5, 4, 34,
    -62, -14, -30, -56, 13, -4, -28, 34, 14, -2, 6, 30, 20, 22, 39, 20,
    1, 7, -24, -38, -51, -19, 21, -11, 51, 12, -18, -37, 46, 74, -22, 36,
    -16, 11, -20, -9, 3, -19, 38, -26, -47, 25, 58, 1, 16, -34, -16, 30,
    -18, 68, -41, -28, -7, 2, 93, -67, -17, 31, 34, -5, -65, 78, -23, -61,
    -80, 81, 5, 73, 38, -57, 1, -63, -59, -36, -76, -114, -78, -81, 94, 74,
    2, -27, -38, 54, -44, 23, 95, -103, 26, 59, 24, -14, 49, 118, 25, 104,
    -74, 0, 53, 105, -17, 114, -73, 26, 80, 29, 46, 100, -41, 5, 5, 88,
    75, 47, 69, 87, 14, 36, -19, 102, 127, 29, -62, -77, 12, 4, -51, -33,
    -19, -33, 52, 64, 85, -8, -19, -1, 52, 50, 110, 65, 88, 109, 100, -52,
    13, 23, 45, -49, 20, 39, 63, -42, -9, -17, -4, -30, 33, 102, -39, -36,
    44, -8, 72, -7, 12, 42, 39, 5, 25, -39, -20, 3, -5, 52, 106, 127,
    -9, -37, -10, -35, -36, 39, -31, 21, 48, 5, 3, -23, -59, -65, 1, 49,
    -26, 2, -48, -6, -10, 38, -51, 39, 30, 30, 34, 66, 76, -2, 42, -36,
    47, -88, 12, -76, 51, 13, -40, 24, -42, -60, 76, 32, -34, -43, 63, -66,
    -59, -3, -66, -58, 65, -18, -3, 65, 44, 26, 48, -35, -113, 68, 50, 23,
    12, 106, 119, -74, 27, -45, -76, 13, -27, 38, 35, 30, 98, -35, -95, -1,
    54, 48, 42, 37, 66, -77, 51, 67, -5, 78, -4, -86, 18, -74, -21, -37,
    -57, 40, 5, 25, 85, 64, 22, -23, -71, -40, -41, -36, -15, 3, -128, 51,
    60, 48, 98, -45, 19, -116, 1, 34, 21, 78, 19, -80, -55, -37, 5, -37,
    -25, -63, 28, 60, -42, 78, 19, 26, 99, 20, 27, -55, -22, 122, 23, -9,
    12, 101, -58, 37, 100, -49, -40, 59, -61, 16, 47, 88, 47, 3, 4, -114,
    -39, 33, 67, 15, -69, -48, 17, -41, -60, -25, -44, -52, 91, -56, -48, 67,
    -43, 1, 21, -29, 51, -52, 58, 84, 0, 30, 5, 58, -14, 61, 70, -22,
    -33, -11, 2, 51, 73, -23, 5, -2, 55, 39, -74, -70, -66, -18, 19, -25,
    -31, 37, -53, -88, -17, -3, -33, 44, 12, -18, 51, 24, 20, 21, -10, 29,
    11, 48, 9, -53, -11, -76, -128, -20, 7, 2, -30, -52, -32, 28, 58, -44,
    -34, 25, -5, -33, 78, 19, 21, 37, -7, 3, -28, -68, -1, -9, 3, 74,
    -91, -58, 27, -23, 60, 22, -13, -4, -13, -22, -8, 50, 12, 79, 44, -13,
    -22, 28, 3, -17, 0, -48, 5, 50, 40, -10, 3, 35, -17, -21, -34, 47,
    59, -6, -36, -37, 16, 32, 39, -54, -43, -128, 35, 30, 8, -50, -2, 32,
    -39, -25, 27, 112, 29, -76, -42, 15, -7, 10, 3, 4, -5, 70, 42, 7,
    -2, 22, -20, 6, 16, 39, -6, -4, -24, -31, -32, -99, 33, 65, 55, 46,
    13, -24, -3, 11, -65, 1, 28, -68, -1, -16, 53, 63, -46, -15, 14, 3,
    -12, -42, -32, 58, 25, 121, -52, -1, 83, -30, -39, 32, -10, -45, -32, 41,
    26, -14, -51, 34, -39, -15, -10, 84, 59, 5, 60, 85, 18, -21, -85, -13,
    53, -128, -39, 7, 37, 17, -70, -21, -73, -62, -22, 21, 17, -36, 95, 54,
    -76, -100, 10, 50, 12, -37, 13, -72, 69, -5, 51, -18, 31, -55, -35, -16,
    -70, 49, 23, 23, 37, -64, -61, 44, 2, 68, 74, -93, -124, -21, 44, -9,
    10, -7, 21, 88, 83, 31, 17, -50, 19, -69, -6, 67, 89, -20, -11, 75,
    46, -3, -31, -77, -96, -25, -117, 38, 9, 42, 32, 90, -111, -98, -7, 57,
    67, 74, -6, -52, -41, 62, 73, -30, -16, -16, 47, -99, -46, -5, 56, -91,
    -82, -5, 28, 106, 98, -70, 6, 81, -21, 22, -111, 9, -55, 82, 72, 3,
    -58, 62, 41, -58, -73, -29, -24, 18, 93, 73, 16, -43, -49, -53, 88, 127,
    102, 36, -8, -51, 34, -94, -10, 43, -36, -30, 37, 7, 35, 60, -2, -3,
    55, 29, 2, 123, 110, -9, 62, -26, 89, 77, -23, 21, 11, 0, 31, -17,
    35, 37, 9, -4, 55, 71, 53, -13, 42, -83, 31, -83, -76, -45, 57, 77,
    66, 60, -81, 65, -11, -22, -50, -32, 45, 6, 16, -21, 46, -59, 25, -16,
    82, 69, -75, 67, 5, -27, 42, 29, 15, -57, -108, 15, -38, 51, 44, -21,
    38, -26, -22, -18, -40, 77, -42, -109, 27, -21, 34, 8, 27, 20, 127, -87,
    31, 38, -89, -19, 18, 29, -8, -27, 14, 38, 38, -78, 10, 127, -18, -62,
    -29, 49, -92, 10, -28, 55, -40, 123, 85, 58, -76, 50, 52, 25, -87, -86,
    12, 66, -42, 108, -41, 47, 6, 30, -68, -86, 19, -15, 39, 60, 19, -91,
    -87, -22, -128, 44, -14, -15, 51, 13, -92, -36, -49, 6, 27, -41, 38, 14,
    4, 35, -8, 70, -43, -21, 98, 40, -66, 6, -68, 72, 9, 58, 8, 26,
    -54, 23, 51, -47, 40, 70, 13, 28, 71, -64, -1, 5, -65, 44, 89, -13,
    18, -66, 39, -36, -41, -44, 1, 35, -13, 20, 14, 36, 27, 43, 16, -65,
    -46, -38, 14, 5, -38, -5, 16, -19, 23, 44, 67, 3, 11, 37, 46, -6,
    -40, -114, 20, 101, -1, -113, 63, 71, 101, 9, -81, -106, 103, -50, -76, -82,
    125, 46, -91, -24, -81, -126, -128, -106, -52, 65, -87, 105, -55, -18, 95, 86,
    -106, 95, -88, 9, -77, -121, 118, -120, -124, 52, -75, -5, 80, 1, -56, -3,
    -64, 65, 61, -40, -99, -78, -50, 52, -87, 39, -32, 26, -45, -82, -91, -57,
    68, 46, -54, -83, -78, -98, -106, 7, 61, -95, -40, 26, 46, -51, -26, 18,
    -32, -47, -19, 98, 38, -97, 87, 63, -64, 2, 40, -5, -47, 14, 35, -120,
    91, 46, 77, -56, 32, 62, -103, -37, 64, -26, 62, -36, -110, -29, 65, 44,
    52, -43, -6, 47, 12, -49, 51, 11, -31, 75, 15, -66, 21, 85, -26, -42,
    -17, -128, -63, 49, -11, -65, -57, 42, 56, -25, 2, -76, -70, 38, 53, -11,
    -101, -54, 83, -81, 50, 8, -30, -38, -37, 50, 6, 16, -22, 73, 93, 76,
    30, 17, 19, 29, -88, -80, -83, -7, 34, 31, 21, -104, 32, 54, 54, 8,
    26, 25, 24, -1, 43, 78, 87, -4, 101, 32, 50, -47, -91, 94, 39, 68,
    71, 35, 46, 23, 77, 32, 5, -19, 18, -42, -75, -128, -37, -9, 57, -18,
    -33, -53, 62, 48, 7, -55, 41, 57, -59, -74, -35, -47, -35, 7, -11, -33,
    32, 69, 42, 18, 85, 18, -40, 2, 52, 13, -68, -12, 65, 4, 38, 31,
    70, 37, -31, -65, 4, 26, 70, -15, -48, -19, 49, -4, -21, -40, 13, 49,
    -44, -25, -1, 6, -29, 41, 38, 60, 79, 44, -25, 38, -38, -42, -11, -11,
    -3, 17, -11, -33, -28, -22, 60, 48, 29, 42, -5, 7, -57, -20, 19, 48,
    42, -65, -11, 102, 127, -23, 117, -17, 58, -18, -50, 47, -65, -52, -6, -18,
    -94, 25, 44, -75, -45, -18, -118, 29, 4, 37, 44, 57, -4, 30, 14, -25,
    -64, 72, -21, -88, -5, -79, 2, -25, 48, -95, -25, 2, 84, 41, 84, 122,
    47, 78, 18, -125, 1, 21, 53, -42, -117, -1, -37, -29, 66, 20, -7, -32,
    -72, 35, -35, -8, -17, 93, -15, 61, 35, 20, 42, -6, 40, -87, -69, -19,
    65, 80, -73, -21, 24, 28, -83, -71, -29, -63, 22, -49, 65, -20, -9, -78,
    -58, -32, 15, 21, -69, -9, -31, 55, -29, 75, 8, 47, 102, 13, -23, -16,
    35, -32, -44, 35, 34, 21, -20, 8, 12, 56, -5, 16, -68, -104, 16, 7,
    -46, 27, 73, 127, 10, 72, 38, 13, 19, 12, 28, 44, -32, -91, -83, -46,
    34, -41, -62, 58, 85, 113, -33, -59, -41, -26, -52, -2, -15, 43, -35, 55,
    50, -17, 37, -24, 23, 20, 41, 52, -17, -27, 25, -18, -14, 18, 82, -33,
    47, -16, -27, 31, 21, 28, 23, 48, -38, 28, 4, 20, -30, -56, -39, -59,
    127, -41, -64, 11, -77, 101, -48, 15, 102, -69, 50, -48, 51, -44, -105, 34,
    -20, 23, 24, 32, 36, -83, 0, -48, 84, 100, 45, 41, 49, -64, 85, -21,
    -52, 27, 87, 34, 113, 54, -16, 43, -3, -68, 40, 69, 19, -68, 60, -124,
    47, 12, 34, -86, 42, -99, 40, 26, 84, 0, 36, 95, 103, -79, -90, 87,
    -57, 74, 21, 60, -36, 41, 45, -45, 92, -13, -78, 14, -28, -80, -65, 76,
    87, -25, -24, 89, 99, -12, 75, 39, -72, -90, 28, -67, -22, 21, -40, -21,
    -5, -23, -18, -33, -86, 13, 47, 11, 12, 7, 25, 8, 35, 19, -8, 69,
    101, 53, 71, 26, 101, -21, -7, 30, 91, 2, 86, 37, -75, -48, -48, -16,
    23, 38, -4, 17, -29, -6, -35, 24, 59, 8, -78, -4, 11, -107, -127, -73,
    -31, 63, 49, -96, -56, 15, 63, 10, -87, -69, 43, -30, 9, 84, 52, 51,
    58, 92, -40, -44, -5, -79, -19, 62, -46, 36, 46, -30, 23, -56, -12, 22,
    -44, 67, 72, 89, -12, 57, 84, -37, 44, 112, -70, 12, -81, -51, 44, 27,
    79, -60, -29, 37, -7, 31, 1, 22, -41, 60, -6, 63, -80, -128, -35, 62,
    59, -72, -78, 69, 79, 78, 67, 81, -13, 21, 3, 5, 53, -31, -91, 9,
    -33, 68, 62, -6, 10, -82, -44, -16, 76, -8, 33, -26, 58, -11, 56, 108,
    -60, 30, -9, -47, 21, 26, 42, -92, -47, 18, -77, 76, -48, -22, -10, 39,
    86, 90, 38, 28, 57, -100, 36, 18, 68, -37, -94, -92, -57, -21, 53, -42,
    38, 52, 35, -1, 22, 81, -64, -50, -63, -50, 21, -17, 61, 24, 42, -78,
    29, 66, 72, -52, -62, -91, 47, -29, 32, -45, 10, -1, -107, -40, 9, 62,
    21, 5, 0, 8, -20, -15, 22, -33, 29, 54, 66, -52, -5, -5, 22, -58,
    39, 31, 69, 70, -47, 23, -39, -77, -28, 52, 9, -24, -58, -33, -77, -34,
    25, -10, 56, -69, 35, 75, 39, 39, -29, -29, 59, -37, -6, 61, -45, 68,
    -15, -24, 52, 18, 38, -59, -114, -128, -84, -77, 69, -6, 3, -13, -22, -37,
    8, -14, -15, 14, -24, 76, 43, 45, 65, 51, -16, 75, -11, -24, 56, -33,
    -61, 16, -27, 20, -62, 48, 74, -12, -39, -30, 55, -22, -14, -44, -28, -5,
    -1, -77, -53, -46, -64, -20, -25, 37, 3, -4, -55, 82, 48, 22, 55, 55,
    54, -42, 62, -25, -59, -89, -49, 53, 0, 34, 44, -19, 9, -106, -97, 14,
    -49, 9, -25, -27, 29, 37, 45, -6, 64, -36, -5, 63, -45, -10, 29, 35,
    -31, 0, 26, -71, -17, -50, -10, 19, -33, -94, 11, 50, 30, -7, 12, -1,
    2, -45, -32, -128, -8, 14, 38, 18, -26, 21, 74, -37, 12, 59, -50, 48,
    -4, -23, -55, 12, -63, -7, 81, -18, 56, 27, -13, -86, -51, -29, -62, -75,
    25, 4, -128, -28, 41, 14, -40, -46, 36, -72, -89, 82, -12, -4, 43, 39,
    66, 21, 51, 34, 37, -52, 12, 62, 19, 34, -2, -6, 9, -50, 8, -50,
    61, 54, 56, 41, 57, -25, -14, 27, -56, 2, -22, 4, 54, 6, 85, -82,
    -26, 23, 91, -30, -69, 18, 7, -40, 58, -2, -26, 9, 15, 46, 20, -27,
    -71, 5, -7, -91, -74, 15, 5, -14, 49, 44, 46, -20, -90, -11, 20, 7,
    61, 32, 34, 4, 85, 11, -16, -8, 86, 63, -26, 38, -27, 22, 10, -72,
    -16, -36, 76, 25, -76, -22, 3, 54, -20, 70, 28, -89, 39, -40, -66, -16,
    -73, 26, -29, 30, 36, -40, 33, -13, 58, 81, -114, 77, 59, 61, 127, -29,
    22, -103, -79, -123, -29, 23, -5, 61, -82, -37, 76, 11, -3, -24, -65, -3,
    -57, -12, -54, -21, 91, 53, -49, 38, 99, 55, 55, -69, -40, -61, -87, -24,
    68, -31, 31, 44, -29, -63, -39, 24, 66, 49, -77, 81, 7, 69, 33, 38,
    4, 20, 0, 9, 25, 28, -49, 33, -6, 14, -10, -9, -37, 13, -20, -43,
    -25, -60, 41, 14, -22, -12, -41, -29, -44, -106, -40, -45, -29, -29, -3, -3,
    -113, 6, 25, 14, 12, -16, 28, -26, -38, -15, -57, -27, 37, 4, -15, 7,
    41, 44, 30, -7, -26, -31, 23, 22, -12, 0, -7, 28, 6, 17, -29, 28,
    2, -104, -1, -22, 37, 9, -5, 63, 21, 45, 38, -3, -17, 17, -21, -7,
    44, -38, 14, -128, -16, -42, -41, -85, -42, -6, -7, -64, -23, 1, 25, 7,
    -20, -75, 14, 32, -7, -27, 39, -1, 47, 83, -15, 90, -91, 82, 60, -84,
    -128, 36, -104, -50, -66, -38, -31, -25, 4, 66, 30, 93, 112, 67, 54, -38,
    20, 125, -47, -67, -104, 2, -33, -25, 43, 84, 40, -11, 93, -37, 11, 99,
    -20, 1, -123, 79, -37, 93, 18, -1, -53, 39, -6, 26, -1, 14, 8, -71,
    -62, 38, 84, 110, 80, -29, 18, 92, -8, -17, -31, -26, 11, 42, 49, -46,
    -54, -110, -87, 86, -61, 33, -1, -48, 28, 27, -63, -53, 84, 35, -13, 24,
    9, -19, 12, 127, 82, 47, 73, 53, 32, -73, 64, 66, 30, 58, 79, 3,
    -16, 36, -100, -45, 28, 54, 3, 18, 57, 62, -38, -14, -5, -46, -16, 31,
    24, -24, 32, -26, -84, -30, 27, 10, -54, 20, 58, 29, 38, -56, -54, -18,
    -46, -27, 57, -35, -25, -17, 56, 1, -29, 3, 8, 1, -61, 0, -39, -9,
    28, 18, -25, -21, -6, 91, -1, -42, 70, -20, 45, 55, 47, 17, 14, 11,
    6, -53, 30, 26, -81, -16, -12, -108, -30, -8, 44, 51, -51, -39, -16, 3,
    0, 6, 29, 29, -11, -20, -2, -1, 4, -43, -93, -112, -8, -42, -39, 40,
    -31, -52, 19, -27, 43, -11, -27, -18, -14, -33, 22, 35, -47, 30, -4, -52,
    -26, 35, 12, 38, -36, -12, 25, -24, 6, 48, -121, -86, -105, -8, 26, 8,
    55, -43, 20, 15, -37, 42, -18, 28, 40, 53, 40, 14, 12, 49, 61, -31,
    -19, -58, 0, 26, -40, -16, 49, 1, 32, -12, -20, 13, -17, 49, -108, -74,
    -96, 18, 16, -65, 3, 40, 22, -80, -126, -83, -128, -24, 12, -37, -9, -3,
    67, -26, -21, 10, 24, 26, 51, -22, 32, 101, 101, 24, -92, 1, -95, -4,
    26, 30, 100, 3, 55, -26, -60, 29, 93, 33, 22, -16, 32, -52, 44, 62,
    -26, 62, 63, -31, 18, 70, -11, -24, -48, -67, -118, 37, -63, 15, -38, -64,
    -24, -19, -34, -14, -127, 32, -22, -30, -59, 15, -45, -69, -27, 12, -26, -19,
    54, 16, -51, -68, 41, 30, -42, 78, -59, -50, -38, 4, 80, -106, -1, -55,
    16, 110, 26, -79, 103, -51, 77, 49, -63, 4, 50, -69, 78, 24, -27, 55,
    44, 12, -11, 1, -60, 23, -7, -35, -3, -98, -127, -85, -21, -49, -78, 78,
    -15, 0, -41, -27, 74, -33, 2, -15, -75, -91, 1, 4, -48, 13, -34, -113,
    -27, 14, 63, 76, -6, -9, -12, 39, -10, 3, -47, -44, -74, 17, -41, -38,
    -28, 63, 23, 35, 11, -5, -39, 68, 28, 37, 7, 33, 51, 65, 5, 22,
    -52, 5, -44, -86, -2, -85, -16, -39, 20, -10, -6, 0, 78, 82, -57, -24,
    -49, -103, -58, 39, 52, -26, 73, 76, -4, -41, -56, -28, -54, 20, -24, -34,
    67, -34, 65, 111, -110, -122, 127, 121, -112, -55, 31, -54, 15, -56, 17, -44,
    -76, -62, 7, 55, 68, -27, 19, 30, -23, -42, -57, 88, -59, 30, 33, 3,
    32, 98, -13, -68, 99, -3, -11, -34, 1, 69, -90, -23, -12, 35, 38, 41,
    112, 59, 51, -127, -51, 49, 44, -84, -68, -4, -27, 36, 21, 124, -9, 95,
    13, -3, 30, 67, 53, -27, 52, 14, -77, -71, -76, 74, 18, 11, 106, -24,
    13, 106, 67, 60, -12, 76, -4, 13, -79, 78, 100, -65, -111, -61, -14, 25,
    -60, -1, 81, -67, -49, 44, 18, 1, -44, -43, 41, 5, -66, -3, 23, 14,
    77, 70, -8, -41, -24, 59, 75, 62, -4, -8, 89, 9, 6, 9, 20, -5,
    51, 41, 41, -41, -79, -38, 53, -65, -21, -33, 28, -31, 21, -128, -25, -58,
    -7, -54, 48, 15, 52, 27, -69, -17, 80, 50, -46, 29, -34, -3, 82, -37,
    38, 63, -12, 43, -29, -24, 46, -32, -21, -72, 44, -27, 59, 58, 64, 38,
    0, -38, 19, -2, 39, -28, -46, -31, 44, -60, 56, 34, 79, -45, -18, -50,
    -18, 36, 17, 113, -20, 60, 59, 74, -41, -11, -13, 35, 21, -17, 71, -20,
    -54, 77, 10, -51, -55, -30, 39, 4, 43, -45, -37, -37, 41, -99, 8, 65,
    1, -40, -43, -9, -51, 21, 50, -11, -78, -35, 49, 61, -49, 100, 42, -10,
    -55, -51, -32, -32, -29, 27, -81, -61, 57, 71, -9, 43, 8, 59, -42, -13,
    -11, -25, 21, -22, -78, -9, 53, -22, 45, 11, -19, -93, 37, 1, 16, -4,
    62, -52, -20, 31, -43, 2, 34, -58, -128, -86, 56, 57, 19, 41, -39, 33,
    4, -12, -88, 86, 30, -71, 5, -2, 29, -30, 7, 61, 58, -28, 48, -27,
    -2, 33, -93, 15, -3, -4, 0, -50, -42, 28, -31, -32, 26, 55, -29, -5,
    -10, 20, -22, 34, 15, -34, 44, 48, 29, -39, 70, 1, 24, -1, -14, -128,
    53, -30, 27, 41, -39, -26, 27, -37, -12, 78, 34, 17, -53, 16, 43, -62,
    -36, 22, 59, 46, 16, -13, 28, 36, 74, -43, -35, -1, 33, -36, 30, 29,
    26, 7, 43, -16, -24, -61, 56, -50, 19, 45, 26, 72, -42, 28, -3, 30,
    26, 46, 80, 77, 112, 83, -25, -35, 95, -11, 65, 56, -11, -89, 9, 19,
    -6, -71, 127, -103, 22, -12, -103, 74, -13, 25, 24, 55, -65, -32, 9, -109,
    -97, 54, -60, 19, 73, -84, -30, 75, -6, -95, -96, -27, 24, -20, -32, -74,
    57, 28, -12, -71, 74, -2, -2, -34, 66, 74, -25, -65, -10, -22, -27, -20,
    -61, -87, 66, 101, 13, 68, 66, 96, -78, -18, 95, 52, -47, -40, 61, -85,
    63, 69, -79, 82, -31, 70, -82, 40, 29, -20, -23, 76, 71, 44, 70, 50,
    15, 19, 59, 5, 1, 53, -127, 31, -16, -4, -9, -53, -59, 23, 48, 93,
    -73, 8, 42, -6, -56, -1, -7, -45, -58, 9, 10, -121, -11, -78, -16, 12,
    38, -14, 29, -23, -50, -55, -35, 4, -65, 2, 24, -119, -15, 28, 47, -23,
    -58, -33, -56, 70, 11, 30, -38, -3, 1, 55, -34, 55, -34, 24, 57, 49,
    -39, 46, 32, 27, -40, -107, 30, 58, 12, -47, 2, -21, -36, 69, -62, -78,
    48, -77, 0, 8, 0, -6, -15, 3, -12, 18, -62, -95, -40, 41, 18, -16,
    9, 67, 72, 32, -51, 59, 53, -38, 22, 54, 40, 27, 91, -53, 24, -66,
    -32, -11, -9, -64, -9, -80, 2, 44, -45, 66, 53, 10, -74, -41, -10, 63,
    -28, -24, 39, 58, 48, -10, -63, -118, -18, 8, -97, -9, -97, 10, 4, 17,
    -41, -58, 58, -128, -124, -41, 55, 0, 40, -14, 66, 26, 38, 11, 46, -2,
    44, -30, 12, 30, -32, -41, 13, 79, -51, 15, -53, 13, 75, 93, -43, -13,
    11, 54, 46, 36, 44, -12, 68, -36, 71, -87, 56, -64, 93, 21, -1, 25,
    -27, -23, -28, -59, 44, 41, -7, -22, 17, -1, 78, -19, 19, -58, -79, 26,
    -26, 15, 65, 47, -54, 28, -39, -8, 26, 51, -19, -31, -93, 24, -29, 57,
    49, -4, -31, -54, 50, 28, 77, -31, 1, -85, -41, -89, 15, 15, 98, 46,
    -65, -16, 75, -128, -52, 9, -31, 9, -2, -48, -47, 64, 85, 15, -49, 47,
    69, 78, -42, 61, 87, 3, 28, 20, 53, 29, 39, 27, 17, 41, -18, -32,
    -35, 44, 71, -30, 86, 18, -46, 26, -85, -12, 13, -42, 22, 17, 21, -7,
    -55, -34, 2, 18, -90, 36, 30, 31, -20, 85, -58, -87, -44, 29, -81, -43,
    -4, -122, 77, 30, -30, -34, 59, 14, 57, -128, -5, 76, 76, 8, 53, 13,
    -53, 27, 65, 47, 17, -5, 42, 70, 72, 15, -9, 37, -42, -28, -14, 30,
    -10, -38, -39, -59, 54, 39, 34, 43, 34, -44, -42, 73, -45, 87, 47, -34,
    18, -32, 23, -44, -35, 23, -32, -28, -57, 19, -31, -13, -5, 33, -13, -88,
    -44, 76, -4, -65, 61, 34, 17, -66, 22, -69, 60, -122, 13, -36, -44, -47,
    115, -78, 6, 36, 65, 13, 64, 110, -66, 31, -7, -28, 40, -45, 50, 15,
    78, 105, -55, -69, 3, -57, -2, -76, 30, 53, 3, 25, -68, -81, 4, 37,
    -8, 108, -25, 40, 22, -25, 18, -36, -13, -8, -59, -32, -34, 127, 66, -41,
    111, -60, -82, -97, 87, 127, 43, 22, -56, 98, 22, -45, -77, 20, -56, 26,
    -11, 68, 28, 63, 87, 38, 89, 4, 40, 82, 48, -59, 75, 40, -25, -48,
    30, 32, 85, -14, -80, -120, 73, -21, -75, -93, 105, 122, 81, -43, -36, -45,
    -27, -34, -35, -28, -45, -3, -17, 26, 51, 14, 127, -56, -78, -2, -83, 7,
    5, -3, 7, -86, -126, 83, 51, 61, -99, -112, -89, 20, 70, 33, 1, 45,
    26, 42, -21, -32, -128, -117, -69, 71, 48, 66, 12, -1, 10, -45, -15, 39,
    -14, 21, -73, 46, 16, 67, 27, 24, -12, -23, -7, -39, -47, -58, 30, -8,
    -2, 46, 1, 24, -57, -41, -6, 40, -35, -67, -10, -26, -41, 4, 52, -38,
    -30, -58, -100, -118, -39, 44, -35, 24, 85, 22, -24, -100, -42, 70, 20, -15,
    41, 23, 62, -54, -75, -70, 56, -58, 4, -74, 20, -45, -40, -8, -50, 39,
    -55, 17, 3, 2, 52, -14, -14, 54, -13, 0, 123, -2, 13, 18, -125, -67,
    -20, 15, 25, 9, -69, -80, -68, 27, 27, -33, -19, 2, -25, 37, -57, -47,
    31, -12, 4, -45, 22, -57, -9, 79, 24, 0, 60, 41, 46, 32, -56, -9,
    -43, -29, -52, -92, -40, -3, -86, -56, -15, -27, -54, 70, 15, 63, -46, -66,
    -89, 127, -31, 10, -77, 5, 58, -28, 4, 7, 12, 112, 4, -76, -29, -33,
    55, 39, -80, 95, 7, -7, 49, 37, -11, 16, 62, -68, 17, 28, 4, -47,
    -74, 45, -86, -41, -120, 38, -42, 57, -13, -76, -9, 1, 17, 48, -34, 47,
    -70, 43, 13, -78, 79, 18, -69, -33, 71, -33, 75, 33, 54, -13, -20, -24,
    24, -21, -50, 33, 31, 26, 35, 23, -68, -14, -66, -97, -99, 16, -50, -41,
    -95, -59, 32, -36, 40, 69, -31, -10, 9, 24, -68, 55, 1, -94, -27, 66,
    45, -20, -30, -40, -86, -85, -50, 16, -13, -4, -5, -128, -114, 74, -35, -30,
    93, 94, 17, 52, -1, 6, -128, -9, 26, -37, 25, -68, 57, -43, -4, 1,
    37, 62, 83, -11, -46, 50, 33, 47, -34, 18, 90, -2, 0, -39, 11, -70,
    14, -60, -56, 18, 5, -35, -52, 28, 3, -9, -33, -36, 32, 45, 7, -1,
    19, -83, -70, -16, -90, -83, -19, -27, -26, 15, -51, -47, 68, -46, -35, 59,
    4, 66, -50, 26, -61, -40, -87, -60, 46, -29, -12, -23, -82, -53, 38, 2,
    84, -7, 15, 27, 48, 40, -23, 50, 90, 69, -74, -35, -27, 81, -14, 26,
    75, 71, 12, -95, 28, 103, -124, -74, -22, 51, -27, -94, 63, -67, 51, 6,
    -17, -34, -19, -40, -10, 22, 66, 81, -45, 28, 29, -107, -33, -29, 22, -21,
    -64, -89, -12, 13, 13, -20, -19, 14, -29, 87, -71, -120, -7, 70, -3, 86,
    9, -43, -18, -95, -66, 19, -32, -28, 88, -54, -30, 18, 6, -5, -65, 69,
    -33, 11, -31, 24, 6, -8, -30, 14, 42, 65, -4, -5, 36, 81, 7, -8,
    -4, 59, -48, -2, 28, 32, -19, 127, 39, -12, -38, -50, 51, 99, 33, -38,
    8, -50, 22, 43, -14, 61, -1, 0, -10, 3, -46, -33, 24, 19, 64, -39,
    38, 35, -11, 40, 24, -29, -19, -10, -39, -38, 48, 12, -10, 7, -63, 61,
    26, 40, 49, -65, -36, -72, 49, -39, -6, 29, -8, -2, 38, 5, 23, 13,
    43, 70, -9, -64, 50, -50, 68, 2, -58, 16, 26, -5, -16, 35, 30, -8,
    30, 45, 14, -21, -35, 66, 26, -21, 4, 29, -17, -7, -55, -31, 9, 31,
    70, 2, -46, 54, -83, 15, 25, -63, -128, -68, -26, -20, 0, 24, 25, 52,
    11, 53, 48, 61, -57, -66, -16, -9, -46, 39, -28, 28, 37, -8, -30, -46,
    -18, 23, 8, 41, 39, -3, 32, 19, -35, 12, -48, 33, -49, -7, -18, -41,
    46, -5, 2, 54, -23, -1, -7, 13, 30, 9, 7, -3, -128, -19, -3, -34,
    -29, -16, 65, -29, 18, -9, -11, -25, 66, -9, 33, 38, 26, 49, 62, 21,
    -25, 10, 7, 21, -30, 23, -24, -23, 26, 41, -23, 20, 0, 35, -15, 19,
    -1, 36, 17, -22, -12, 6, 31, -37, 24, 11, -2, 12, 18, -6, -30, -21,
    -97, -48, -41, 40, 29, -9, 32, 48, 27, 68, 64, -13, 62, 73, -66, -90,
    27, 44, 35, -23, -58, -7, 27, 41, -42, -3, 27, -27, -62, -49, 68, 46,
    -38, -23, 27, 21, 14, 11, 16, 20, 7, 25, -37, 10, 19, -128, 13, -122,
    35, 30, -60, 54, 80, -57, -50, -24, 35, 53, 33, 25, 27, 58, -56, -60,
    -10, 11, 18, -45, 83, 53, -45, 2, -74, 10, 85, 58, 8, 34, -36, -2,
    -38, -12, 1, 7, -45, -20, 38, -85, -97, 35, 42, 64, 78, -13, 45, 30
};


static const int32_t down_b[64] = {
    70, 241, -21, 60, -13, 210, 223, 163, -213, -288, 101, -148, -18, -19, 248, 55,
    -189, -228, -201, -300, 37, -194, 338, -124, 96, 447, -34, 72, -79, 85, 101, -194,
    -129, -349, 306, -11, -121, 173, 187, -14, -158, -212, -151, 58, 129, -81, 129, -75,
    -130, -87, -396, -36, 107, -235, 79, -593, -40, -186, 290, 34, 246, 42, -47, -10
};


static const int32_t down_m[64] = {
    1236151134, 1603933429, 1996210848, 1295572446, 1565329350, 1822988858, 1316691955, 1762601233, 1424911451, 2104476860, 1497931819, 1973641706, 1103805973, 1630984697, 1105526682, 1529233277,
    1525543068, 1240419802, 1470882982, 1627577639, 1212043378, 1415506994, 1198946767, 1519457822, 2000398476, 1465674743, 1789972930, 1962829594, 1129147391, 1112483345, 1328442341, 1864974710,
    1204908753, 1476270642, 2067673152, 1727280059, 1956644345, 1228281238, 1148603648, 1939818788, 2000057463, 1658870670, 1077117113, 1412226844, 1621838431, 1344108630, 1672089327, 2143117569,
    1098965572, 1280465815, 1586349829, 1103087235, 1857434969, 2081177715, 1110530620, 1430102834, 1472221104, 1115615517, 1159822658, 1232593586, 1200992363, 1289356726, 1474595072, 1095871408
};


static const int32_t down_s[64] = {
    9, 10, 10, 9, 9, 10, 9, 10, 9, 10, 9, 10, 8, 10, 9, 9,
    10, 9, 9, 10, 9, 10, 9, 9, 10, 10, 10, 10, 10, 9, 9, 10,
    9, 10, 10, 10, 10, 9, 9, 10, 9, 10, 9, 9, 10, 9, 10, 10,
    9, 9, 10, 9, 10, 10, 9, 10, 9, 9, 9, 9, 9, 9, 9, 9
};


static const int32_t down_zw[64] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};


static const int8_t res2_w1[12288] = {
    26, 0, 27, -27, -47, -49, 80, 67, 12, -26, 12, 27, 60, 14, 49, -37,
    43, -5, 19, -10, 21, 34, -7, -3, 33, 29, -24, -2, -8, -71, -94, -1,
    12, 2, -20, -30, 14, 24, 22, -14, -20, 33, -48, -109, -16, -71, 23, -26,
    1, 17, 14, 64, 5, -14, -119, 24, -24, -88, -53, -33, -38, -11, -28, -13,
    -18, -2, -13, -25, -6, 37, 36, 25, -8, -2, 49, -54, -30, 28, -28, 6,
    -7, -8, -29, 27, -21, 28, 22, -56, -23, -26, -36, -12, -38, 5, 26, 33,
    -126, 9, 8, -4, -23, 40, -62, 5, -2, 31, 28, -18, 10, 3, 19, -7,
    46, 21, 56, 28, 22, 13, 16, -2, 33, 3, -46, 55, -13, 7, 0, 32,
    -3, 2, -15, 10, -30, -1, -11, 38, -7, 24, 41, 63, -32, 16, -12, 30,
    32, 23, 32, 18, 23, -29, 39, -18, -25, -48, 19, -32, 26, 32, 31, -108,
    14, 28, 23, 1, 27, -18, 32, 28, 38, 18, 39, 25, 19, 52, -28, -77,
    20, -128, 18, 25, -54, -97, -126, -14, 4, 2, -17, -8, 9, 47, 25, 54,
    -70, 40, 44, -82, -32, 25, 72, 85, -17, -39, -12, -8, -24, 92, -108, 34,
    55, 58, -28, 52, -19, 4, 3, 10, -14, -41, 24, -89, -93, -17, -11, -39,
    33, -32, -58, -6, -75, -109, 24, 15, 28, -5, -2, -12, -8, -78, -21, -2,
    -57, 49, 38, -106, -69, -79, -46, 26, 14, -82, -50, -2, -1, -48, -65, -8,
    34, 8, -44, 18, 5, -72, -2, -4, 12, 55, -41, -35, -27, 60, -44, 27,
    -40, 1, -26, -9, -18, -7, 23, 26, -124, 46, -58, -26, -7, -18, -27, -101,
    -38, 11, 56, 2, -2, 16, 38, 4, 28, 26, -21, -18, -65, 40, -8, 25,
    45, 59, 39, 32, 46, -12, -68, -127, -111, -5, -52, -18, -34, -12, -21, 13,
    -51, 1, 2, 1, 17, -23, 69, 17, 42, 58, -92, -32, 59, -11, 35, 44,
    -8, 32, 26, 26, 53, -27, -27, -36, -15, -68, 17, 17, -15, -40, 57, -56,
    -6, 31, 39, -14, 43, -43, 9, -61, -45, -19, 35, 34, 55, 13, -24, -45,
    -10, -99, -102, -83, -66, -31, -127, 11, 4, -73, 8, 20, 83, -25, 35, 52,
    13, 31, 8, 7, 23, -5, -44, -3, 28, -11, -14, 13, 38, 17, 24, -21,
    4, -57, 46, 21, -13, -3, -14, -33, -4, 7, -4, 40, 12, -5, 12, -44,
    33, 18, 34, -5, -54, -8, 3, -40, -32, -42, 65, 36, -32, 24, -33, -77,
    3, -22, -32, 35, -10, -13, -10, -24, -24, 22, 11, -47, -20, -16, -36, -12,
    -3, -2, 23, -42, -58, 17, 37, 25, 7, -34, 34, -6, 12, -54, 8, 15,
    -7, 7, -13, -22, -11, 2, -15, 8, -20, -38, 17, 11, 12, 41, 12, 16,
    -6, 38, -27, -10, -13, -20, -58, -93, -127, -18, -4, 19, -17, 12, 6, 24,
    -39, -53, -31, -27, -7, 9, -14, -15, 30, 43, 31, -15, -2, 19, 42, 32,
    3, -20, 14, -41, 6, -17, -65, 24, 11, -34, 3, -36, -6, 20, -53, -49,
    68, 4, 5, 26, -12, -20, -25, 15, 9, 27, -13, 20, 17, 17, -30, -19,
    -8, -10, 20, 17, -7, 27, 10, 2, -34, 29, -16, -32, 7, -10, 6, -13,
    -35, 4, 2, -68, 33, 14, -37, -5, 33, 10, -6, -14, -72, 27, -11, 3,
    -25, -27, 12, 21, -9, 21, -28, -9, -22, 19, -21, 32, -34, -19, 52, 16,
    -20, -19, 8, -22, 37, 28, -5, 1, 26, 8, -37, 2, 19, -62, 2, 10,
    28, 5, 7, -20, -44, -33, -5, 15, 30, 20, -103, -128, -87, 1, 6, -26,
    24, 3, -5, 6, -19, -34, 21, -28, -42, 35, -11, 10, -14, -5, -25, -3,
    7, 10, 21, -14, -11, 0, 7, -18, -41, -14, -11, 25, 28, 0, -26, -22,
    4, -2, -3, 4, -2, 25, 9, 2, -28, -21, 36, 26, -16, -16, 22, -7,
    17, 1, 5, 6, -10, -10, 37, 11, 27, -3, 25, 37, 17, 19, 5, 0,
    3, 8, -8, 9, -1, 9, -11, -15, -12, -7, -44, 21, 18, -33, 33, 7,
    4, -36, 17, -10, 33, -6, -17, -23, -27, -17, -11, 6, -9, 32, 6, 6,
    22, 2, 30, 14, 4, -7, 27, 24, -17, -2, 31, -29, 4, -23, 20, 30,
    -16, -29, 3, 12, -33, -7, 18, -6, 25, 17, 32, -4, 16, 18, 59, -3,
    33, 12, 36, -20, -5, 37, -36, 13, 20, 27, 12, 18, -27, -1, -34, -4,
    88, 61, -35, -48, -5, 30, -51, -29, 14, -20, -6, 27, 16, 5, 45, -18,
    8, -24, 61, -8, -18, 37, 19, -9, -6, 18, 12, -49, -12, 56, -2, -36,
    19, -35, 9, 47, 60, 14, -12, -15, -53, 12, 23, 55, 77, -127, -37, 9,
    -3, -22, 16, -41, 13, -4, -31, -67, 21, -41, -18, 41, -41, 25, 10, -10,
    4, 29, -43, -25, -16, -41, -34, 34, -30, -20, -8, -38, -28, 15, -23, 11,
    -14, -1, 0, 13, -5, 25, -19, 3, 2, 27, -43, 14, 29, 14, 43, 73,
    28, -15, -4, -21, 21, 39, -33, -49, 18, -17, -35, -21, -45, 0, -42, 32,
    -17, -54, 17, -12, 0, 7, -8, 54, 6, 50, 51, -5, 27, 23, -35, 35,
    13, 20, 35, -12, -68, -39, 32, 22, -8, -10, -35, -22, -15, 20, 28, -12,
    -42, 21, 33, 5, -30, 0, 20, 22, 16, -68, 10, 25, -33, 18, -4, -80,
    -49, 21, -18, -31, -14, 7, -8, 15, -18, -45, -47, 23, 12, 8, 59, -47,
    -55, 7, -14, -62, 11, -1, 1, -3, 19, 59, -25, -6, -46, 0, 5, -6,
    29, -2, 21, 42, 44, 8, -44, -1, -43, 17, 20, -4, -14, -49, 3, 45,
    2, 5, 44, -4, 0, 30, -26, 11, -11, -24, -19, -12, 13, -30, -3, 39,
    -1, 26, 51, 15, -44, -29, 8, 27, -26, -19, 18, -128, 116, -3, -18, 2,
    38, -20, 20, -55, -20, -58, 12, -37, -24, 3, -30, 12, -13, 9, -44, 6,
    -25, 17, -5, 31, 27, 49, 25, 16, -16, -3, 45, 29, -36, 8, 0, -50,
    15, -14, -50, -33, 18, -13, -30, 29, -15, 44, 24, 23, -35, -5, 32, 26,
    -4, 3, -20, 24, -11, 5, -18, 12, 15, -13, 6, 22, 14, -7, 5, 39,
    27, -42, 10, 25, -64, -35, 15, 76, -17, 26, -105, -9, 18, 21, 9, -49,
    -15, -15, -53, -79, 23, 0, 20, 70, -35, -83, 48, 14, -13, 25, -20, 23,
    41, -2, -5, 51, -23, -4, -17, 37, 8, 45, 19, -69, -4, -8, 13, 29,
    24, -18, 41, 15, -75, 3, 15, 27, -35, -14, -12, 10, 11, -97, -44, -24,
    3, 23, 2, 11, -37, -13, 31, -8, 32, 21, -29, -44, 10, 51, -41, -38,
    -72, -65, -46, 0, 22, -29, 13, 12, 0, -28, 18, 6, -6, -1, -1, 12,
    13, -10, -18, -10, -53, 22, 18, 3, 8, -11, 10, 12, 12, -3, -47, 5,
    5, 37, 2, -8, -28, -16, -55, 0, 4, 6, -13, -15, 16, -26, -1, 18,
    -14, 1, 17, 46, 4, 20, -74, -7, 1, -42, 8, 20, -13, 10, -8, -13,
    -10, 25, -47, -25, 13, 0, 17, -5, -5, 19, 17, -13, -15, 8, -7, 25,
    18, 10, -19, 8, 9, -25, -5, -103, -20, -8, 6, 3, -21, 33, 0, 28,
    -48, 33, -6, 11, 23, 0, -13, -11, -11, -15, 11, 23, 1, -18, -5, -7,
    -17, 9, 15, -1, 26, 39, 14, 24, 45, 13, 21, 45, 20, 13, 24, 29,
    -22, -10, 17, 12, -43, -9, 33, 26, 1, 27, -18, 27, -38, -27, -14, 9,
    28, -7, -17, -12, 27, 3, -4, -11, 35, 9, 28, 41, -16, 8, 11, -56,
    -12, 39, 25, 8, -9, -10, -10, -20, 9, 13, 10, -12, -19, 10, 28, 23,
    -48, -128, 24, 35, -25, -20, 39, 20, 37, -25, -26, -15, -12, -13, -12, 41,
    44, -29, -76, -5, -29, -16, 32, 84, 9, -10, -14, 22, 9, 0, 11, 55,
    13, 49, -11, -11, 21, -14, 47, 49, -9, 29, 31, -25, -1, -15, -15, -23,
    1, 20, 17, 4, -50, 20, 62, 29, -9, 32, 86, 22, -19, -77, 1, -30,
    -30, 50, 1, -27, 13, -14, -41, -48, -46, -63, -47, 11, -38, -65, -77, -37,
    31, 11, -40, -17, -3, -43, -29, -2, -21, 7, 43, 24, 38, 16, 25, 39,
    3, 16, 10, 17, -19, -25, -17, -12, 3, -65, 51, -33, 28, -28, -15, 1,
    -8, 19, 32, 16, 31, 70, 9, 34, -16, -20, 8, 36, 45, 59, 30, -13,
    1, 4, 17, 33, 51, -12, -29, 1, 40, 31, -7, -81, -25, -12, -8, -19,
    37, -11, 18, 8, -37, 2, 30, 39, 52, 15, -88, 8, -13, 42, 22, 58,
    -108, -53, 3, -70, -19, -3, 18, 20, -9, -54, 20, -52, 23, -11, 6, -68,
    41, 25, -16, 47, -3, -37, -17, 36, -115, -36, -2, -18, 6, 55, -128, -16,
    6, 28, 3, 43, -110, -91, -29, -17, -9, -28, -24, -3, 6, -56, -20, 11,
    -56, 11, -4, -4, 19, 23, 121, 24, -9, 7, 17, 13, -26, -15, 28, 3,
    21, 9, -14, 18, 5, -41, -5, 23, -2, 7, 30, -3, -21, 2, -7, 4,
    7, 7, -2, -24, -78, -39, 19, 11, -1, 12, -10, -30, 15, 33, -21, 10,
    12, -7, 11, -29, -32, 10, 5, -10, -4, 31, 13, -6, -21, -30, 17, 0,
    -22, 7, 21, -9, 24, -8, 16, 3, -23, 32, -6, -20, -21, 21, -13, 16,
    -18, -30, -5, -32, 6, 6, 20, 1, -1, -21, 18, -44, -20, -39, -17, 7,
    -4, 14, -3, 14, 11, 5, -7, -5, 0, -12, 30, -2, -18, 8, 4, -9,
    -8, -34, -104, -6, 5, -11, 17, -18, 11, -104, -12, -9, 6, 6, -16, 5,
    17, -85, -44, -1, 0, -9, 22, -128, -95, -15, -17, 5, -5, 1, -1, -16,
    -33, -4, 23, -28, -4, 25, 18, 27, 17, 28, -23, -4, 27, -13, 8, 12,
    -4, 21, 4, 0, 24, -3, 26, 32, -4, -48, -25, -96, 6, -51, 12, -5,
    -91, -6, 13, 10, 55, 13, 13, -36, 16, 17, 16, -8, -26, -22, 1, 12,
    11, -12, -43, -1, -2, 9, -23, 4, -61, 2, -14, 41, -93, 5, 42, 19,
    21, 18, -35, 11, 18, -72, -27, 18, 42, -66, -29, 48, -72, -76, 58, -12,
    21, 85, 7, -83, -33, -62, -97, 27, 34, -10, -48, -99, 23, 35, -42, 36,
    0, -19, 26, -16, -55, -57, 17, 28, -7, 31, -23, 23, 26, -101, -7, 27,
    14, 24, -16, -44, 70, -31, -33, 12, 25, -9, 3, 41, -21, 54, -46, 50,
    -37, -11, -16, 19, 21, -32, 1, 17, -20, 48, 30, -39, -62, -64, 46, -64,
    12, -15, 38, 60, 27, 10, -14, -7, 20, 9, -7, -2, -8, -1, 13, 46,
    12, 32, 25, 36, 24, -9, 23, -55, 55, -30, -40, -127, -20, 1, -115, 28,
    8, -20, -8, 12, -9, -32, 27, 12, 4, 23, -20, 25, 28, -49, -3, -1,
    -74, -11, -22, -81, 31, -6, 15, 34, -35, 22, -11, 67, -20, -54, -19, 7,
    17, 16, 25, -36, -5, -50, 52, -27, 10, -24, -29, -28, -5, -43, -99, -18,
    -3, 66, 4, 15, 66, -27, -44, -34, 27, -49, -2, -25, 50, -50, -65, 31,
    -62, -27, 47, 12, 20, -30, -64, -42, 52, -26, 17, 15, 47, -9, 30, -46,
    -49, 13, 66, 26, -17, -14, 6, -27, 9, -53, -72, 28, -6, -75, 26, -27,
    52, 46, 33, 11, 3, -12, -17, -50, 8, 44, -73, -95, -25, -60, 4, -9,
    -30, -23, 3, 47, -21, -79, -41, -34, 6, 4, -26, -17, 13, -26, -33, 25,
    -40, 34, 19, -53, -8, -12, 36, 37, -17, -12, -15, -22, 3, 18, 21, 24,
    -1, 7, -48, -23, -8, 25, -19, -28, -96, 3, -11, 36, -76, 5, 4, 32,
    -3, 12, -19, -3, 15, 32, -57, 8, -4, -46, 16, -8, -56, 25, 36, 36,
    18, -78, 24, -8, -30, 66, -21, -4, 11, 4, -127, 11, 32, 13, 17, 14,
    -3, -17, -12, -57, -24, -19, 8, 5, -13, -16, -82, 33, -15, -23, 17, -20,
    41, 27, -29, 22, 48, 2, 14, 22, 1, -50, 19, 61, 34, -41, 22, 20,
    19, 34, 26, -13, -80, 0, 18, -25, 51, 25, -79, 1, 72, -11, -41, -51,
    -37, 7, -110, 9, 33, -96, -34, 40, 31, -5, 10, -6, 1, 25, 33, -15,
    -128, -13, 5, -26, -8, -29, 52, -5, -8, -103, 3, -71, -33, -17, -32, 14,
    -19, 13, -17, 4, -41, 35, 4, -11, 12, -18, -6, -10, -17, -10, -38, -32,
    -18, 10, -11, -35, -14, 1, 9, 43, -42, -29, -21, -65, 2, -39, -65, -117,
    -2, 3, 36, -8, -12, 3, -12, -55, -77, -39, -36, -41, -33, -21, 4, -5,
    -34, -12, -11, 6, 24, -96, -58, -119, -103, -71, -42, 17, -6, 17, -17, 10,
    20, 39, 0, 19, 17, 1, -16, -8, -86, -56, 31, 31, 11, -8, -22, -60,
    -55, -44, -94, 30, 13, 12, 20, -13, -8, 0, 34, -27, 31, 3, 7, 20,
    31, 5, 55, 20, 36, 12, -2, -59, 17, -13, 1, 34, -4, 4, 44, -23,
    -9, 37, 5, 25, -1, 58, 2, 14, -5, 22, 34, 15, 18, 32, 0, 55,
    -54, -47, -65, 13, 6, 5, 18, -6, -26, 11, 7, -55, 16, -2, -8, -14,
    -43, -87, 31, -5, 38, -5, 20, -45, 15, 16, -10, 16, 26, 49, -16, -3,
    12, -59, 17, -73, -5, -57, -27, 11, -6, -63, -19, 4, 28, 39, 53, 22,
    9, 13, 9, -35, -21, 24, -8, -1, 9, -14, -15, 9, -15, 6, 7, -7,
    -11, 14, -8, -25, 15, -3, 5, 11, -49, -17, -1, -107, -6, -34, -13, -3,
    10, -28, -38, 26, 4, -17, -50, -2, 13, 5, -37, 15, 49, -22, -6, 18,
    -22, 18, 24, -128, 22, -10, -95, 7, 9, -42, -12, 28, -20, 21, -16, -39,
    -9, -7, -36, 19, 0, 10, 8, 13, 0, 24, 11, -8, 2, 8, -16, -14,
    24, -22, 18, 18, 15, -12, 11, -12, 25, 15, -29, -27, 4, 5, -8, 32,
    -22, 8, -7, -23, -4, 17, -8, 21, 7, 11, -10, 4, -10, 0, 31, -1,
    -7, 8, 17, 11, -18, -8, -10, 17, -50, -27, -4, 24, 8, 31, 1, -10,
    20, -5, 11, 4, -7, 12, 13, -27, -11, 5, -2, -11, 21, 15, -3, 10,
    14, 7, 26, -12, -18, 0, 11, 0, 9, -29, 35, -2, -26, 3, -6, -51,
    -14, 18, 10, 7, -24, -15, -17, 13, 16, -9, -1, -3, 2, 1, 11, -28,
    -23, 23, -2, 42, -75, -14, 24, 24, 13, 24, -15, 11, 9, 13, 0, -15,
    24, -6, -96, -8, 23, 28, 9, 50, 31, 26, -11, -2, -28, 8, 68, 20,
    8, 25, 46, 9, -43, -41, -18, 53, -22, -3, -3, 24, -14, -20, 60, 9,
    -20, -12, -26, 10, 35, -87, -128, 20, -22, -20, 18, -15, 25, -21, -28, 32,
    -3, 11, -12, 13, -19, -58, -30, -26, -6, -21, -7, 20, -31, 10, 46, 16,
    -1, -7, 26, -24, 38, -47, -43, -8, 35, 20, 25, 42, -22, -15, 31, -30,
    44, 32, -10, 38, -20, 14, -19, 8, 21, -8, 37, 22, 31, 19, 0, -2,
    -54, 9, 28, 0, -26, -18, 4, -37, 22, -15, 32, -9, 10, 20, -7, -64,
    -18, 31, -42, -27, 37, 13, 21, -14, 9, -22, -23, -55, -8, -13, -2, 29,
    7, 0, -19, 21, 4, 2, 16, 17, 16, 27, 12, 9, -32, -64, -34, 22,
    -47, 4, -10, -1, -28, 51, -12, -13, -41, 22, -60, -19, 13, -29, -4, 12,
    33, 7, 0, 3, 31, 6, 1, 33, 6, 41, 31, -22, -4, 11, -106, -91,
    -31, 8, -19, -102, 30, -10, -41, -15, 2, 28, -32, 4, 26, -40, -36, -16,
    -29, -113, -59, -42, -31, -39, -62, 43, 29, 48, 31, -35, 14, 14, 74, -29,
    -33, -25, 37, -12, 30, -17, -37, 31, 33, 57, 25, -5, 20, -28, 35, 36,
    31, -8, -2, -9, -68, 0, 127, 5, -27, -11, -4, -31, -10, 22, 58, -48,
    -25, 30, -9, -45, 0, 28, 41, 1, 27, 45, 4, -13, 14, 4, -77, -36,
    34, -37, -32, -14, 24, 41, 7, -5, -37, -41, -62, -45, 2, 49, -50, 4,
    7, -58, -18, 19, -19, -39, -37, -4, 5, 38, -33, -24, 33, -17, -38, -1,
    65, 14, 26, 6, 16, 59, -13, 40, 24, 11, 20, -45, -51, 42, 12, -59,
    49, 3, 20, 32, 63, -77, 19, -66, -35, -14, -79, -91, -16, 27, 59, 37,
    30, -39, 33, 32, 46, -33, -9, 43, -29, -12, -40, 35, 36, -6, -16, 32,
    25, 43, 38, 11, 51, -32, -16, 46, -50, -75, -34, -56, 22, 62, 47, 18,
    -26, 36, 13, -34, 33, 2, 34, 25, -125, -115, 12, 61, 25, 34, -105, -77,
    52, -13, 24, -7, 52, -5, 2, -50, -16, 57, 5, -8, 31, 46, 28, 45,
    25, -28, -57, -23, 34, 20, -128, -16, 12, 6, -30, -26, -74, 14, 10, -6,
    -12, -5, -7, -22, -11, -8, -19, 20, -9, -30, -10, 24, 14, 0, -17, -34,
    -54, 16, 42, 12, -28, 11, -1, -6, -26, -19, -13, -6, -13, -12, -8, -31,
    12, -38, -4, 22, -16, -12, -31, -31, -95, 32, 0, 18, 35, 35, -26, 9,
    -26, -32, -12, -3, -16, 15, -63, 23, -44, 14, 24, 18, 2, -31, -21, -6,
    1, 9, -22, 7, 1, 13, 22, 28, 12, -51, -4, 41, 26, -67, 20, 36,
    11, -112, 38, 24, -9, -9, 18, -69, -19, -30, -5, -7, 20, 33, -31, -23,
    22, -2, -2, 23, 6, -18, 35, 38, -20, 39, -1, 7, -1, 44, 19, -9,
    23, 25, -22, 12, 15, -46, -6, 0, -10, -30, -26, 2, 3, -11, -55, 6,
    26, -28, 38, -9, -11, 48, 3, -5, -9, -19, 18, 0, -23, -38, -19, -15,
    7, -53, 0, 12, -4, -2, 27, 49, 25, 9, 3, -10, 30, -2, -26, 35,
    18, 60, 31, -52, 30, -7, 13, -33, 6, 5, 1, 2, -33, 51, -26, -8,
    69, 6, 83, 41, 20, -20, -49, -56, -7, 1, 8, 17, -46, 13, 68, 34,
    -9, 33, 0, 24, -20, 24, 33, -8, -20, 35, 50, 43, 28, -76, 27, -42,
    18, -1, 33, 18, 59, 11, 27, -46, 38, 43, 60, 30, 13, 24, -18, 18,
    23, -5, -41, 25, 20, 1, 4, -35, 16, 45, -44, 30, 75, 22, -28, -6,
    8, -29, 3, 31, -24, 1, -18, -21, 43, 1, -46, -44, -13, 16, -1, 0,
    1, -38, -12, 6, -29, 9, -43, 10, -14, 25, 46, 17, -42, 41, 29, -41,
    39, 29, -14, 20, 26, -29, 14, 33, 33, -6, -3, -46, -19, -8, 4, -11,
    -41, -25, 6, -4, 12, -23, 19, -76, 34, -44, -32, -47, 5, -14, 26, 24,
    2, 22, -17, -22, -49, -13, 25, -26, 33, -11, -33, -40, -23, -1, 23, -23,
    1, -12, 47, 52, -19, -26, -40, -50, -73, -7, 15, 44, -41, -58, -40, -28,
    19, 20, -45, -5, -1, -22, -4, 1, 41, -44, -128, 8, -55, -20, -25, -15,
    -73, 58, -30, -50, 52, 51, 6, 21, 61, -25, -25, 31, 58, 22, -40, 20,
    5, 28, 17, -2, -19, 10, 30, -22, 53, 15, -5, -12, -11, -19, -6, -28,
    -39, -2, 43, 17, 40, -15, -27, 8, -31, 5, -5, -20, 4, 46, 30, 18,
    -11, 37, 11, -29, 26, 92, 34, -7, 14, 3, 23, 10, -60, 29, 21, -25,
    13, 15, 18, -92, -5, 63, 24, 8, 22, 16, 16, -1, 54, 7, 19, 18,
    -14, 9, -4, 4, -2, 22, 14, 27, -29, 23, -19, -27, 25, -5, -21, 9,
    -27, -39, -42, -7, 14, 7, -12, 46, 9, -39, -41, -6, -43, 6, 13, 5,
    25, -38, -10, -1, 6, -14, 11, -15, -34, 0, 27, 5, -49, -8, 3, -41,
    -5, 40, -92, -39, 5, -2, -1, -36, -24, -2, -14, 10, 19, 58, 10, 0,
    -9, -35, -70, -18, 12, 30, 9, -43, -93, -57, 41, 17, 1, 11, -11, -12,
    20, -11, 24, 15, -26, 22, -6, 31, -21, -17, 46, -20, -16, -23, 3, -3,
    -13, -1, -67, -47, 43, 8, -29, 38, 13, 24, 64, -127, -49, -53, 24, 16,
    14, 8, -10, 0, 72, 39, -21, -46, 13, 24, -8, 26, -13, 27, 16, -7,
    -3, -9, 52, 49, 13, -4, 20, -23, -30, -15, -14, -31, 127, -3, -70, 30,
    -5, -7, 68, 45, 59, -40, -17, 16, 35, -8, -52, 15, -30, -48, 38, 21,
    -14, 65, 49, -15, 12, -6, 7, 34, 4, -26, 43, 8, -96, 44, -7, -46,
    41, -5, -27, 9, -20, -43, 34, 17, -82, 20, 14, -55, -27, -11, -20, 5,
    34, -30, 58, -3, -51, 3, 34, -9, -6, -51, -14, -11, 32, -1, 26, 3,
    -27, 35, 13, -38, -19, 17, 13, 33, -24, -18, 7, 22, 18, 67, 11, 62,
    -9, -18, -49, 25, -11, -59, 24, -29, -19, -11, 2, -3, 4, 9, -19, -29,
    19, -7, -12, -21, -24, 49, 39, 12, 22, 57, -10, 44, 7, 35, -6, 57,
    -19, -11, 2, -43, 35, 9, -27, -13, -3, -48, 5, 35, 36, -64, -38, -56,
    70, -21, -42, -26, 7, 16, 49, -21, -12, -19, -67, -22, 36, -15, -67, 41,
    -9, -40, 38, 0, -13, 24, -2, 38, -31, 46, 44, -3, -38, -30, 28, 45,
    -1, 29, -9, 24, 36, 15, -64, 53, 38, 14, -17, -43, -106, 37, 20, 15,
    21, -2, 39, -36, -50, -53, -65, -74, 6, 54, 48, 39, 22, 20, 25, 36,
    38, 48, -4, 20, -42, 67, 8, 47, -18, 44, -30, -110, 38, -92, -58, 19,
    39, -16, -99, -51, 5, 3, 37, -29, 50, 41, -27, -75, -46, -67, 5, 31,
    -11, -16, 39, -103, 39, -65, -46, -1, -20, -57, -15, -31, -36, -48, -26, -49,
    33, -6, -47, 23, -35, -11, 32, -21, 54, -15, 9, 13, -40, 30, -12, -39,
    49, 31, 39, -14, 5, 35, -35, -41, -29, 28, -65, -33, -31, 49, -18, 9,
    25, 57, 59, -2, 21, -16, -13, 6, 53, 50, 42, 59, 15, 10, -3, 12,
    30, 23, -16, 31, -23, 8, -42, 31, -128, -12, -119, 15, -37, -35, 7, 41,
    -45, -42, 21, 60, -23, 28, -7, 19, 68, 2, -62, -25, 1, 18, 23, -4,
    24, -7, -31, 35, 28, 6, 24, -40, 55, 77, -34, -17, -4, -25, 19, -66,
    18, -1, 13, 39, -37, -33, 10, 10, 2, -28, -68, 24, 22, 46, 53, 124,
    -31, 7, -6, 62, -80, -67, -34, 43, 14, -61, -9, -34, 2, -30, -16, -18,
    29, -6, -61, -17, -9, 11, -38, -27, 5, -10, -14, 15, 2, 26, 20, -25,
    5, 4, 21, -12, 5, 32, 22, 10, -32, 20, 1, -51, 11, -13, -18, -5,
    5, -44, -9, 39, 35, 29, -10, -37, -23, -12, 7, 9, 59, -56, -10, -17,
    -21, 15, 11, -128, -9, -37, -26, -19, -18, -43, 19, -12, 13, -6, -9, -69,
    -1, 14, -16, 17, 15, -5, -13, -2, -6, -2, 10, -25, 6, 18, 10, 21,
    30, -14, -9, 2, -4, -9, -17, -22, -11, 26, -25, -27, 5, 25, -6, 21,
    -24, 24, 5, -23, 11, 4, -52, -26, 16, -21, -15, -7, -5, 18, -19, 36,
    29, -2, 29, 9, 30, 21, -18, 11, -62, 19, 35, 36, -4, 5, -16, 0,
    -16, -9, -9, 3, -71, 13, 12, -11, 14, 20, -43, -8, -16, 0, 9, 26,
    -1, 21, 7, 11, -12, -24, -19, 18, 3, -60, -12, -3, -6, 1, -3, -52,
    -22, 8, -10, -2, 4, -27, 7, -6, 12, 16, 17, 26, -3, 18, -15, -15,
    -7, -20, -75, -26, -60, -1, 27, -12, -21, 37, -7, 4, 19, 25, 31, -14,
    3, -20, -27, -21, 12, 13, 70, -7, -11, -55, -8, -6, -19, 9, 18, 22,
    2, 20, -47, 12, -30, 15, 13, 30, 28, -9, -21, 42, 44, 31, -128, -85,
    -8, 0, 32, -19, -3, 0, -34, -38, -29, -11, -23, 2, -63, -44, 5, 1,
    -37, -15, -27, 20, 13, 0, -6, 20, -57, -5, -28, -25, -11, 30, 17, -13,
    -23, -15, 15, 6, -18, -90, -5, 20, -44, -30, 24, 20, -6, -22, -15, -9,
    9, 9, 11, 3, 1, 26, -9, 8, -38, 6, 5, 11, 15, -6, 19, 24,
    -121, -66, -5, 2, -27, -22, -19, -42, 16, 3, -24, -15, 2, -33, -27, -4,
    21, 17, 13, 9, 25, 40, 18, 8, 28, 6, -24, 26, 10, 34, 3, 9,
    0, 29, -1, 1, -23, -43, 17, -18, 1, 20, -34, 9, 14, -8, 9, 18,
    -24, 25, -10, 14, 24, 21, -5, 2, -19, 24, 11, 2, 15, 11, 22, -60,
    -95, -38, 19, -3, 32, -12, 3, 1, 31, 42, 34, -1, -29, -26, -13, -6,
    -25, -3, -91, -16, -32, -105, -67, 30, 11, -20, -16, -12, -33, -2, 22, -19,
    28, -1, -7, 26, 2, 11, 81, 40, -1, -14, 3, -33, 37, 48, 18, 27,
    9, -12, 20, 69, 73, -45, 12, 13, -15, 15, -36, 51, 14, 41, 24, 11,
    -10, 6, 38, 38, -69, -12, 9, 35, -2, -102, 62, 39, -38, -13, 14, -51,
    3, -22, -74, 12, 1, -4, 26, 25, -46, 5, 9, -70, -22, -3, 21, 18,
    2, -55, 8, 27, -41, 15, 51, 19, 5, -34, -38, 20, 26, -58, 1, -19,
    -37, 3, -4, -19, 12, -3, -5, 30, -9, -26, 27, 14, 17, -11, 17, 38,
    -25, 0, -37, 18, -28, -48, -9, 23, -91, 12, -13, 4, -12, 10, -25, -6,
    -2, 19, 11, 1, -11, 44, 25, 34, 10, 32, 38, 13, -5, 26, -15, 14,
    -4, -12, 2, -15, -7, 20, -106, 5, -1, -61, 5, -12, -16, -2, 10, -28,
    21, 34, 19, 11, -3, -4, -1, -22, 19, -27, 8, 11, 20, -7, -79, 0,
    13, -52, -27, 36, -21, 8, -27, 11, -35, 17, 47, -4, -21, -28, -10, 0,
    7, 27, -27, -2, 53, -7, 10, 12, -6, 19, 1, 18, -128, 12, 46, 8,
    11, 33, 28, 22, 7, -26, -4, 9, -10, 29, -4, 0, 3, 16, 10, 20,
    5, -23, 21, -11, 6, 9, -32, -19, -15, 9, -14, 47, 3, -12, -3, 18,
    -21, 56, -5, 14, -59, -46, -45, -10, 17, -13, -32, -8, 1, 13, -14, 2,
    5, -6, -4, 51, 13, 7, 27, -14, 2, 5, -24, -29, 4, 12, 18, -8,
    2, 15, 9, 2, -7, 36, 2, 11, -31, 16, 11, -26, -10, 10, 7, 27,
    13, -7, 7, -10, 18, 3, -11, 23, 8, -23, 37, 17, 3, 21, 8, -27,
    -6, -3, 13, 1, 11, -6, -14, -18, -6, -12, -19, 12, -27, -30, -5, -62,
    -45, -42, -19, 2, -19, 19, 8, 2, 16, 9, 37, -25, -24, -14, -5, 19,
    10, -39, -32, 1, 23, -1, -6, -8, 10, -6, 13, -17, -6, -15, 4, -2,
    39, 29, -15, 29, -15, -4, 9, 22, -3, 14, 41, -71, -11, 15, -23, 11,
    10, -32, 19, -34, -30, 4, -21, 1, -10, -128, -118, 3, -25, -17, 21, -32,
    -28, 18, 49, 14, 74, 48, 25, 9, -5, -3, -17, 2, 21, 10, 4, 11,
    28, 54, 58, -38, 21, -37, -36, -3, 41, 28, 31, 4, -18, -7, -22, -15,
    32, 23, -1, 31, -2, 12, -15, 52, -11, 0, -29, -74, -12, -16, 21, -8,
    -20, -37, -29, 14, -30, 23, 42, 20, 38, 7, 66, -34, -3, -10, 6, 19,
    -33, 33, 2, 11, -1, -12, -29, 30, -26, 37, 3, -5, 13, -6, -59, -27,
    -9, -2, 51, -23, 22, -3, 28, -35, -24, 16, -23, -6, -26, 37, 36, -12,
    22, -40, 8, -18, 14, 7, 27, 6, 41, -28, -33, -7, -13, -24, -50, -80,
    -1, 49, 2, -18, 9, 3, 5, 14, 53, 25, -7, -18, 26, 3, 31, -13,
    5, 30, -48, 35, 35, -26, -17, -41, -8, 0, 72, 35, 19, 16, -20, -3,
    -1, -21, 47, 72, 11, -24, 14, -22, 47, 11, 31, 35, -24, 13, -17, 9,
    -34, -3, -32, -34, -10, 24, 22, -43, -11, 45, 51, -1, -8, -4, -5, -1,
    22, 4, 57, -14, -31, -2, -7, -14, 56, 27, 12, 12, 17, 57, 45, -30,
    -13, -39, -15, 51, -6, -24, -38, -52, -45, -128, 38, 3, -8, 40, -14, 13,
    25, -5, 45, -26, 7, 27, -21, -38, 26, -21, 20, -24, -21, -55, -78, 48,
    34, 40, 4, 11, 53, 18, 31, 3, -33, -3, -17, -113, -39, 9, 0, -2,
    11, -26, 13, -8, -20, -6, -19, 6, 2, -24, 30, -42, 11, -22, 9, -18,
    22, -7, -16, -128, -100, 19, -72, -10, -9, -23, -18, 16, 37, 30, 18, -27,
    -2, -17, 21, 29, 24, 14, 0, -109, 19, -14, -96, 9, 23, 23, 10, 11,
    -19, -10, -14, -20, -15, -12, -3, 8, 1, 6, 20, 0, 7, 17, -91, -123,
    -27, -15, -84, -26, 24, 13, 10, 26, 23, -11, 20, -35, 15, 24, 22, -19,
    7, 40, -20, 13, 14, -19, -8, 27, 40, -36, -17, 0, -1, 5, -27, -55,
    -30, -9, 24, 18, -28, 9, -9, 17, -9, 7, -12, 35, 42, 4, 3, -34,
    14, 17, -9, 5, -12, 8, -34, -39, -33, 29, -24, -23, -30, 28, -21, -31,
    15, -27, -13, 4, 1, -46, -44, -88, 4, 24, 42, 26, 24, 14, -21, -31,
    -30, 45, 13, 17, -29, -6, 31, 21, -106, -104, -24, -25, -13, 8, 7, -29,
    -21, -43, -82, -28, 33, 47, -24, -27, -37, -46, -13, -29, -60, -40, 37, 0,
    -27, 11, -128, 68, -13, -23, 52, -17, 9, -63, 41, -28, -24, 88, 45, -9,
    -10, -1, 46, -25, -8, -42, -61, -25, 42, -38, -38, -29, -27, 6, -10, 20,
    4, -2, 32, 23, -59, 60, -61, 45, 15, -8, -15, 1, 72, -17, 31, 37,
    16, -7, -16, -41, 49, -39, 40, -52, -38, -7, -34, 41, 11, -7, 2, 36,
    10, 43, -9, -22, 28, -22, -38, -66, -4, 15, 35, 9, -29, -40, -8, 52,
    -44, 15, 9, 34, -38, -5, 16, 19, 17, 12, 31, -3, -48, 25, 18, 78,
    39, -12, 32, 27, 5, -19, 15, -10, 5, 56, 29, -21, 17, 53, -90, 29,
    -35, -1, 12, 3, -7, 19, 17, -8, 1, -55, -3, -39, 20, 6, 13, -43,
    -42, 35, 25, -48, 63, 24, -14, 12, 41, 45, 49, 10, 27, -25, -30, 33,
    5, 22, 43, -52, 32, -46, 22, 25, 40, 28, 25, -27, -40, 18, 18, 3,
    -1, 49, 10, -24, 21, -58, 32, -48, 38, 16, -41, -24, 19, 20, -52, 13,
    16, -29, -26, -53, -10, 26, -41, -16, 16, 24, 6, 23, 13, 5, 28, -11,
    -17, -5, -10, -27, -4, 22, 0, 17, -28, 5, -55, -127, 4, -68, -17, -17,
    -17, -56, -14, 27, 16, 22, 20, -27, 3, 16, 32, 35, 11, -57, -20, -6,
    -23, 1, 22, -82, -26, -54, -102, -46, -10, -37, -2, 6, 1, 15, -12, -60,
    -12, 15, -42, 21, -18, -2, 0, 3, 2, 22, 12, 11, 13, -8, 16, 9,
    2, 29, 4, -27, 19, 0, -1, -50, -34, 32, -53, 32, -8, 7, -2, 27,
    -32, 43, -2, 14, 24, 18, 7, -14, 9, -12, -5, 19, -6, 5, -31, 19,
    -10, -12, 28, 23, -3, -12, -7, 43, -26, 0, 12, 31, 17, 45, 1, 6,
    22, -7, -29, -96, -1, -8, -14, 13, -10, -54, -68, -48, -24, -8, 11, 6,
    21, 18, 4, -17, 9, -8, 10, 19, 6, 10, 35, 48, -11, -19, 14, -27,
    -10, -4, -14, 20, 5, -24, 23, 25, 7, 13, 23, 38, 6, -44, 4, 26,
    4, -4, -61, -92, -43, -64, 36, -17, 12, 32, 11, -21, -2, 6, 6, -8,
    -116, 16, -44, -1, -35, -27, 96, 123, 27, 27, 30, -54, 15, -61, -127, -37,
    -24, 33, 26, 43, -3, -33, -31, 38, 14, 26, -35, 82, 45, 50, 11, 15,
    12, 42, 7, 47, 12, -8, -18, 23, -22, 9, 66, 34, 11, 27, 38, -39,
    -5, 27, -47, 21, -4, 14, 11, 32, -78, 18, -27, -11, 35, -35, 9, 8,
    12, 1, -12, -18, 2, 0, 53, -74, 49, 30, 45, -32, 12, 14, 25, -24,
    -82, -14, 18, 40, 5, -2, 30, 9, 7, -39, 38, 22, -24, 64, 13, 10,
    15, 41, 27, -26, 7, 5, -21, -6, -49, 10, 49, -12, -23, 8, -39, -37,
    -1, 0, -55, -13, -13, 44, 32, 61, 41, 37, 61, 17, 13, -44, 38, 4,
    15, 11, 34, 12, 18, -20, 50, -16, 13, -27, -16, -10, 5, 19, 26, -13,
    34, 38, -52, -11, 32, 7, 20, -14, 33, 88, 49, -96, 1, 0, -35, -1,
    29, 7, -19, -18, 7, 0, -12, 20, -58, 64, 41, 12, -15, 21, 22, 2,
    -12, -17, -20, 33, 38, -10, 15, 5, -3, -48, 5, 12, -75, 55, -20, 42,
    68, 37, 72, 37, 31, -32, -56, -54, 24, -3, 0, 23, 36, -31, -125, 0,
    -6, -20, 36, 24, -4, 20, -38, 1, 36, 30, -14, 47, 0, 57, -17, 33,
    1, -1, 28, 4, 79, 35, 78, -7, -6, -11, 11, 7, -128, 16, 31, 27,
    13, 17, -25, 9, -36, 44, 17, 10, 20, 15, -16, -14, 1, -16, -58, 5,
    39, 19, 28, 16, -47, -18, 28, 10, -1, 23, 35, 27, 4, 28, 17, -39,
    -31, 6, -4, -57, -28, -16, 29, 49, -3, 1, 17, 36, -44, 13, -20, -61,
    -31, 3, 13, -4, 1, -26, -25, 38, 36, -34, -11, -23, 11, 35, -21, 40,
    -29, -70, -19, -13, -32, -12, -19, -26, 35, 63, 42, 44, -40, -84, -2, -62,
    -34, 2, 40, -11, 19, -26, 19, 3, 33, 25, 12, -11, 18, 24, -29, -11,
    -16, -60, -25, 29, -28, 16, -36, 39, -31, 11, 51, 37, 34, 28, -10, -26,
    27, -31, -8, 1, -15, 9, -23, 20, 39, 7, 28, -12, 42, -7, 16, 8,
    -13, 20, -8, 4, -16, -47, -9, -32, 8, -24, -11, 1, 26, -1, 16, -4,
    0, 22, 15, -33, 23, 6, -59, 1, -24, 3, 18, 16, -9, -3, -23, 23,
    21, 4, -23, 19, -2, 20, 30, -16, -48, 3, 1, -47, 47, -24, -20, -36,
    27, -61, -18, 11, 17, 39, 9, -43, 12, -18, -57, -34, 49, -115, -23, 5,
    -24, -18, -6, -23, -2, -80, -105, 3, 13, -87, 4, -1, 0, 44, 41, -118,
    5, -10, 0, 4, 41, -27, 19, 23, 8, 4, -27, -30, 8, 16, -3, -11,
    -2, -14, -8, 11, 6, -12, -21, -24, 4, 37, 1, 23, -30, -5, 17, 5,
    -23, -2, 0, -14, -23, -15, -5, -4, 24, -7, 22, 14, 1, -6, 30, 11,
    29, 29, 6, -14, 22, 15, 25, 2, -3, 93, 17, 38, 29, 31, -17, 15,
    -32, -28, -12, -17, -18, 5, -5, -5, -13, -19, -42, -20, -6, 0, -10, -23,
    -31, 22, 6, -10, 6, 6, -13, 11, 11, 24, -9, -11, -1, -34, 1, -62,
    -4, 15, 11, -5, 2, -60, 8, -24, 45, 10, 16, 20, 5, 0, 15, 6,
    0, 18, 23, 32, -70, -128, 6, -5, -7, 33, 9, 6, 12, 5, 19, -20,
    21, 1, 8, -5, 10, 5, 51, 11, 33, 24, 35, -5, -29, 24, 5, -13,
    -8, 30, -37, 4, -50, -53, 46, 11, 19, 31, 37, -102, 35, -42, 10, 36,
    -5, -13, -28, 12, 36, 52, 77, -1, -3, 17, 103, 30, -2, 31, 26, -5,
    20, -29, 5, -98, 15, -31, -2, 43, 23, 39, -7, 19, 32, 27, 30, -24,
    4, 44, -8, -32, 12, -5, 23, -15, -7, -23, 4, 16, 27, -4, -21, -23,
    -11, -13, -7, 17, 12, -10, 26, 45, -13, 20, -41, 14, -30, -65, 10, -1,
    -28, -34, 45, -9, -25, 46, -44, -11, -9, 44, 17, 38, 12, -42, 8, -7,
    21, -2, -128, 12, 24, 42, -42, 5, -21, 11, -14, -35, -25, 50, -82, 8,
    -2, -29, -37, 5, 25, 27, -20, -16, 18, 31, -15, 30, -39, 13, 1, -1,
    -60, 8, 4, -114, 36, -25, -23, -16, 50, 28, 14, -7, -17, -29, 33, 48,
    -6, 45, -47, 2, -4, -22, 5, -22, 8, 52, 33, -45, -4, -44, -20, 25,
    13, -24, -14, -30, -20, -8, -31, -25, -1, 3, -16, 2, -11, -32, -31, 24,
    31, -24, -110, -12, 37, -30, -44, -68, 0, 57, -56, 5, 47, -22, 9, 7,
    18, -9, -9, -5, 16, -3, 26, -35, -40, -10, -6, 67, 76, 2, -58, -56,
    17, -48, 32, 64, 63, -32, -96, 27, -37, -28, -1, 51, 14, 17, -40, -29,
    24, -28, 28, 8, 94, 43, 25, 6, -50, 1, -16, -13, 53, 54, 24, 6,
    -38, -4, 7, -22, -43, 57, -56, -30, -54, -29, 72, -38, -19, -7, 18, -35,
    -18, -52, -1, 34, -16, 35, 5, -44, -31, -57, -14, 18, -6, 7, 32, 43,
    23, 36, -32, 24, 31, 39, -4, -32, -33, -4, -62, -5, -15, -39, -29, -22,
    -21, -44, -44, -35, 36, -22, 9, 31, 45, -22, 59, 21, -7, -6, 50, 45,
    35, -29, -8, 8, -28, -12, -10, -3, 6, 1, 39, 12, -20, 2, -43, 41,
    46, -6, 49, 69, 48, 27, 42, 52, 31, -7, -48, -35, -28, 33, 36, -11,
    17, -23, 12, -6, 24, 18, 6, 1, 80, -23, -128, -20, 17, 9, -80, -52,
    -106, -100, 33, -19, 18, 9, 54, 35, 0, -4, 40, 15, 0, 13, -27, 7,
    14, -15, 36, -26, -36, 29, 73, -45, 32, 8, -22, 45, -82, 35, 12, 44,
    -17, -12, 12, -11, 7, -28, -5, 43, 13, 46, 49, -19, -59, 9, -18, 23,
    -17, 35, -15, -15, 2, -35, 22, 1, 42, 46, 60, 23, 61, 19, -38, 35,
    8, 15, 6, -97, -30, -39, -43, 33, 42, -36, -28, 18, -1, 13, 7, -30,
    -26, -9, -45, -9, -26, -96, -37, 40, -48, -20, -21, -34, -25, 32, -17, 32,
    10, 19, 47, 13, -16, -1, -21, 9, -27, 39, 8, 29, 45, 4, 34, 48,
    -128, -34, -30, 13, 37, -20, 10, -2, 49, -15, -26, 29, -17, 28, 38, -6,
    -23, 25, 37, 8, -7, -10, -32, 17, -13, -37, 2, -11, -18, 5, -38, -3,
    36, -22, 28, -2, -26, -35, 26, 5, 42, 40, -3, 7, 2, 26, -15, 52,
    -85, -9, 54, -15, 25, -20, -48, 9, -23, 43, 34, 53, -30, -30, 32, -96,
    -39, 24, 3, 23, 36, -58, -3, -44, -2, -50, -41, -5, 4, -1, 41, 48,
    41, 3, 20, 35, -40, 47, 10, 2, 22, 38, -19, -13, 59, -64, 15, -24,
    -36, -2, 58, 5, 10, -13, 8, 3, -13, 8, 16, 26, 6, 17, 26, -16,
    11, 23, -26, 16, -18, 20, -6, 19, -8, -78, -8, -40, -10, 5, 34, 14,
    21, 2, 3, -3, -42, -21, 22, -2, 25, 2, -128, -33, 22, -14, -11, 14,
    -11, -7, -3, -65, -41, -21, -113, -17, -23, -46, 15, -11, 5, 19, -16, -41,
    -13, 15, 17, -10, 9, -36, 6, 16, 0, -12, 1, -16, -10, 18, -13, 16,
    15, 21, -5, 29, -6, 16, 3, -50, 7, 34, 18, -4, 8, 19, -6, 21,
    -32, 39, -18, -6, -2, -24, -14, -11, -16, 9, 16, 5, -7, -14, 25, 48,
    5, 4, 50, 3, 20, 14, 1, -12, -19, -12, -6, 31, -11, -15, 8, 34,
    9, -12, -12, 46, -14, -14, -11, -18, -34, 7, 7, 4, -3, -12, 27, -13,
    13, 2, -7, -7, 29, 10, 38, 16, 5, 9, -19, 52, -15, -12, 4, -14,
    12, 1, 47, -26, -33, -9, 21, 12, 33, 13, -28, 23, -37, -9, 14, 4,
    -3, 51, -23, 66, 47, -2, 25, 33, 38, -18, -71, 13, -9, -12, -19, 12,
    6, 38, -87, 13, -18, 7, -49, -16, -66, 54, 19, -12, 28, 19, 7, -48,
    -44, 32, 2, -34, -38, -4, 6, 38, -3, -27, -1, 89, 20, -48, -43, -67,
    -53, -13, 28, 9, 47, -34, -84, -76, -7, 21, -39, -20, 95, -10, -45, -7,
    -2, 9, -40, 85, 33, -62, 18, -26, 36, -18, -25, 17, 55, 11, 29, 0,
    1, -49, -5, 31, 34, 92, 0, -35, 16, -45, 22, -51, -16, 34, 25, -31,
    32, 33, 32, -12, 7, -44, -35, -16, -37, -18, 34, -16, 30, 8, 30, -8,
    79, 47, -56, -37, 39, -4, -85, -10, -26, -46, -16, -14, -7, -46, -11, 22,
    28, 58, 22, 45, -6, 56, -35, 16, 56, 70, 32, 60, 28, 19, -40, 37,
    -43, -39, -6, -15, -4, -73, 44, -64, -38, 46, -7, -78, 11, -14, -9, 9,
    24, 42, 19, 32, -22, -7, 12, 24, 75, 40, 23, 8, 35, 0, 7, -1,
    -24, -30, 69, -33, 9, 58, -17, -13, 50, 62, -22, -24, -43, -26, -26, -82,
    1, -27, -35, -127, 29, 39, 18, -16, -13, 10, -19, 7, -11, 54, 12, -32,
    -115, -30, -25, -37, 6, 13, 54, -22, 23, -3, 12, 43, 38, -11, 72, 35,
    29, 23, -15, -14, -17, -25, 58, -23, -35, -49, -49, -43, -15, -91, -33, -3,
    -18, 68, -4, -38, -81, -60, 34, -33, -1, 56, -30, -127, 42, 14, 7, 35,
    4, 25, 23, -38, -21, -29, 36, 32, 10, -16, 37, 33, -51, -11, -24, -37,
    19, 0, -41, -23, -13, -27, -19, 28, 56, 48, 63, 5, 11, -32, -57, -26,
    -20, -22, 0, 46, -42, -2, -10, -2, -13, -13, 6, 17, 21, 21, 43, 13,
    -1, 41, 5, 10, 3, -18, 15, 23, 36, -10, 52, 57, -38, -53, -33, 65,
    51, 39, 19, 51, -40, -19, -43, -22, 5, 24, -128, 17, -3, 30, 7, 70,
    -12, 25, -19, -90, -24, 36, -27, 38, -61, -81, -36, 29, -27, 6, 21, -11,
    14, -2, 13, -10, 11, 45, 2, 37, -2, -6, 19, -74, 43, -43, -14, 41,
    24, -2, 49, 10, 35, 12, 44, 21, 6, 72, 17, 50, -66, -87, 56, 42,
    39, 1, 17, 18, -37, -3, -30, 16, -2, 43, 31, -44, 4, -50, -25, -20,
    25, -75, -57, -32, -14, -11, 12, 51, 30, 34, -12, 3, 46, 4, 36, -66,
    0, 9, -1, 5, 23, -33, 2, 37, 7, -12, -21, -115, -50, -33, -26, 4,
    27, -3, -35, -5, 69, 39, 24, -22, 18, -16, 7, 110, -3, -75, 23, -13,
    21, 16, 8, -108, -51, -13, -119, -40, -2, -41, -16, 36, -39, -5, 2, -46,
    -14, -21, -72, 36, -60, 30, 15, -16, 1, -23, 45, -38, -15, 17, -20, -7,
    33, -55, 19, 28, 17, 30, 29, -28, 38, -33, -19, -40, 66, 5, 28, 1,
    -42, 22, 18, -13, -20, 47, -60, 19, 1, -8, -25, 14, 31, 50, -40, -77,
    13, 19, 9, 42, 12, -9, 14, 19, -19, -36, 45, 6, -29, 48, -7, 25,
    21, 45, 36, 34, -22, 20, -21, -20, -21, 12, -51, -22, -42, 23, 38, 13,
    35, 10, 16, 28, -33, 14, -23, 12, 12, 10, -21, -50, -15, 29, 33, -32,
    4, 35, -60, 37, -24, 41, 16, 24, -78, -10, 42, 39, 61, -12, -80, -24,
    7, -114, -77, 34, -127, -50, -23, 36, -31, 7, 4, 14, -6, -2, 34, -2,
    -84, -6, 24, -110, 87, 75, 24, -90, -103, -6, -115, -120, -8, -92, -53, -69,
    -88, 101, -5, 65, 12, 71, 27, 39, 107, -91, 85, 115, 104, 83, -55, -71,
    -8, -106, -69, -106, 114, -36, -36, -63, -102, -67, -79, -19, 11, -93, -32, -29,
    -16, -123, -65, -66, -25, -27, -90, -62, 31, 19, 82, -25, -16, -26, -51, -13,
    45, 77, -89, 9, -16, -39, 10, -114, 46, 78, 96, -99, -48, -68, 87, 71,
    -115, 4, -76, 18, -106, 24, 37, 82, -44, -48, -38, -109, 11, 33, 6, 87,
    -33, -89, -24, -51, 38, -50, -33, -108, 70, -86, 45, -85, 45, -7, -102, 25,
    40, 90, 111, 59, 22, 20, -3, -4, 63, -1, 102, -70, -60, 95, 127, 20,
    -70, -13, -32, -63, -102, -68, 5, -27, 16, -80, -85, -122, -17, 95, -88, -2,
    9, -83, 13, 39, -22, -17, -30, -107, -76, -12, 21, -83, 70, -125, 99, 42,
    13, 83, 66, -102, 15, 37, 26, -43, 117, -5, 37, 61, -97, 58, 73, 30,
    -101, -33, -38, 92, -19, -107, 55, -1, -10, -20, -60, -79, 66, 24, 61, -52,
    24, 3, 6, -4, 0, -18, 1, -34, -3, -4, 3, -43, 0, 12, -65, 26,
    11, 17, 9, 25, -22, 17, 23, 31, -9, -22, -4, -52, -5, 16, 18, 1,
    -44, -5, -4, -12, 9, 42, 18, 15, -13, -51, 28, -18, -4, -5, 12, -10,
    -4, 16, -11, -40, -6, 37, -14, -3, 5, 15, 19, -8, 27, 29, 33, 0,
    -12, -3, 24, 12, 19, 10, 21, -9, 0, -10, -46, 27, 2, -10, -8, -8,
    -35, 10, 15, -9, 3, -2, 15, 31, -6, -12, -7, 22, -10, -7, -13, -128,
    -10, 12, 3, -20, -16, -6, -7, 18, -47, -4, 24, -30, 24, -24, -8, 21,
    38, 25, -2, 11, 17, 2, 11, -6, 8, 2, -3, 18, 24, 17, -19, -9,
    -47, 2, -9, -1, -6, 21, -23, 10, -3, -2, -6, 19, -22, 17, -12, 10,
    -14, -3, 46, -17, 12, -12, -26, -16, -22, 22, -20, -13, -14, -8, 12, 11,
    21, -2, 12, 4, 10, 4, -2, -18, 34, 38, 43, 5, -18, 9, -2, 23,
    -18, -1, -24, -17, 12, -10, 2, -1, 19, -116, 12, -12, 20, 7, -23, 11,
    -82, 20, 45, 27, 23, 18, -7, -15, 1, 6, 0, 14, -16, 16, 11, -20,
    -4, -22, 22, 16, 28, 5, 15, 27, 4, 9, -8, 29, -9, 18, 1, 5,
    -32, 6, 1, -18, -53, 27, 15, 2, -18, -13, -31, -128, -63, -1, 16, -16,
    -16, 23, 1, 14, 8, 40, 22, 22, 5, -8, -22, 11, -28, -5, 4, 13,
    17, -3, 5, -13, -2, -11, 7, -17, -4, 10, -20, -19, 5, -31, 24, 15,
    2, 33, -22, -13, -7, 18, -6, -33, 7, 8, 35, 19, 1, 12, 16, -13,
    1, 9, -5, 26, 0, 4, 17, -5, -18, 12, 13, -21, -12, 8, -30, 37,
    9, 5, -11, 6, -19, 25, 15, 15, -23, -6, -20, 15, 4, 12, 9, 15,
    -10, 0, 12, -35, 3, 3, -18, 25, -25, -23, -17, -4, 2, -2, 7, -31,
    6, -11, 18, 24, 23, 2, 30, 28, 26, 26, 33, -31, 21, -3, -26, 0,
    -11, -17, 20, 21, 2, 22, -22, -22, -1, -17, 13, 0, 0, -45, 78, 13,
    1, -32, 3, 37, 26, 12, 28, 24, 13, 13, 4, 0, -33, 13, 13, 18,
    -12, 53, -4, 5, 8, -18, -17, -21, 5, -4, 17, -22, -15, 58, -95, -15,
    -13, -26, -13, 42, -15, -27, 20, -25, 22, 20, 4, 45, 18, 20, -4, 7,
    15, 27, -13, 31, 30, -128, -44, 6, -22, -82, 27, 31, -25, -10, -18, -17,
    -14, 9, -41, 10, 22, 25, 31, 27, 1, 41, 5, -21, 9, -14, -7, 12,
    16, -14, -14, -33, -47, -10, 39, -13, 12, -16, 2, 6, -17, -38, 40, -2,
    -45, 8, 19, -9, 8, 16, -4, 33, -11, -31, -7, 26, 23, 39, 3, 5,
    23, 11, -7, 25, -4, -27, -1, 7, -101, 11, 19, -8, 26, -2, 7, 25,
    -15, -51, -8, 28, 2, 17, -28, 24, 33, 11, 22, 22, -5, -50, -10, -8,
    -7, 21, 1, -30, -17, -19, -28, 7, -8, -7, -30, -9, -16, -11, 25, -14,
    -2, 42, -105, -7, 22, -29, -1, -8, -5, 29, 27, 26, 2, -3, -45, -1,
    14, 9, -10, 11, -24, 32, -7, -24, 66, -51, -25, -14, 23, -8, 22, -33,
    1, -2, -23, 14, 41, 1, 12, 13, 0, -10, 13, -9, -74, 1, -9, -20,
    -51, -17, -16, 17, -2, -22, -17, -21, -19, 2, -9, -21, -11, -34, -22, -10,
    -10, 1, 37, 0, -23, 24, -3, 8, 16, -1, -13, 23, 9, -11, 12, 9,
    4, 19, -13, 0, 31, -42, -119, 11, 6, -25, -13, -29, -21, 7, -13, -27,
    7, 0, -2, 32, 20, -8, 9, -7, -8, -1, -8, -11, -2, -3, 9, 7,
    10, -1, 7, 11, 6, 13, -18, -128, -12, -2, -25, -5, 6, -6, 4, -8,
    4, 20, -5, 13, 9, -4, 11, 4, -9, 12, -2, 11, -11, 10, 2, -46,
    2, -1, -57, -5, 13, 4, -16, 5, -14, 4, -38, -44, 3, -8, 1, 10,
    4, 16, 24, 15, 10, 4, 3, 3, -22, -11, -30, 8, 13, -5, 41, 8,
    -13, -12, -25, -1, -4, 7, -27, 12, -14, 0, 14, 17, -4, -4, -54, -28,
    27, -38, -63, 14, -13, 6, 24, 7, -29, 2, -5, -4, -11, -4, -5, 20,
    2, -20, -14, 10, -8, 11, 2, -13, -49, -17, -25, -5, -18, 10, 4, -24,
    -86, 24, 29, 22, 20, 4, 19, 17, -5, -50, 3, -8, 22, 11, 0, 5,
    14, -33, 25, 5, -16, -4, -16, -2, 7, -1, -2, 5, 49, 7, 15, 25,
    -6, 16, 54, -1, 0, 20, 18, 0, -18, 21, -21, 22, 8, -25, -44, -40,
    30, -1, 31, -16, 25, 0, -15, -40, 18, -18, 56, 64, -127, -6, 0, -24,
    -16, -4, -11, 9, -3, 3, -5, -53, -6, 28, 21, 10, 52, 21, -36, -3,
    -6, -15, -2, -18, -96, 65, 9, 26, -7, -10, 23, 9, -3, 10, 19, -9,
    22, -13, -24, 20, 20, -12, -3, -17, -17, -18, -39, 20, 6, 9, 17, 6,
    47, 10, -13, -22, -10, -7, -22, -13, 17, -32, -17, 19, -2, 29, -6, 21,
    21, 9, 7, -2, 11, 7, 11, 28, -18, 24, 6, 5, 34, 17, -5, 0,
    22, -35, 20, -4, -39, 23, -16, -15, 24, -14, 1, -42, 6, 43, 17, -17,
    52, 5, 32, 11, 14, -11, 16, 1, 24, 3, 47, -11, 7, -14, 12, -28,
    -27, -24, -18, 0, -14, 9, 7, 21, -2, 27, 33, -3, -6, -21, -18, 14,
    -3, -38, -57, -6, -10, 4, -1, 3, 22, 43, 23, -21, -44, 41, -13, 9,
    -8, -41, -128, -11, 27, -21, -7, -5, 29, -17, -45, -62, -58, 70, 5, 39,
    32, 47, -19, 41, -78, -44, -3, 48, 0, -14, 17, 12, 15, -25, 8, -12,
    -62, 16, -30, -19, -23, -125, -61, 24, -30, -42, 5, -35, 52, 13, -2, 32,
    25, -15, -2, 27, -19, 25, 1, 14, 29, 4, -42, 11, 4, -2, 31, -6,
    -16, -4, 32, 21, 69, -43, -32, 2, 13, 4, -17, 20, -18, 33, 25, 2,
    21, 20, 8, 14, -4, 7, 14, 41, -17, -30, -18, -7, 5, -62, -27, -50,
    -24, -74, 1, 20, -13, -13, -2, -18, 0, -13, 4, -26, -6, 4, 38, -18,
    6, 45, -18, -22, 0, 27, 18, 25, -29, -39, -55, -38, -1, 10, -67, -25,
    -27, -43, 5, 53, -2, 0, 21, 15, 13, 21, 4, -2, -37, -13, 5, 44,
    -37, -10, -7, -51, 8, -11, -4, -1, -8, 31, -18, -24, 20, -13, 40, 17,
    8, 0, 4, 9, 56, -35, -53, -50, -8, -14, 3, -30, -20, 2, -92, -63,
    -25, 90, -32, -48, 16, 6, 2, -97, -37, -18, 25, 2, 43, -20, 0, 37,
    65, 120, 101, -43, 29, -42, -29, -78, -31, 36, 32, 19, -14, -30, -29, -6,
    -20, 36, 63, 16, -51, 67, 75, -44, 20, -26, 62, -27, 102, -68, -24, -87,
    25, 52, -3, 53, 79, 127, 85, 20, -29, 32, -29, 37, 86, -85, -30, -21,
    -5, -9, 16, 28, 42, -46, 22, 37, -25, -59, -2, -47, -21, 71, -52, -26,
    17, 30, -38, -47, 54, -42, 18, 5, 41, -73, 45, -53, -49, 83, 73, -69,
    -41, -28, 71, 10, 14, 16, -21, -6, -18, 20, -78, 2, 22, 120, -60, -46,
    -64, 26, -25, -62, 34, 59, -69, 28, -13, 34, -12, 47, 3, 27, 99, 52,
    43, 37, 47, 16, 34, 16, 0, -15, -20, 30, 57, 49, -16, 10, 27, -44,
    22, 32, 2, 98, -77, -64, -29, -6, -40, 48, -8, 21, -104, 38, 35, -25,
    41, 4, -70, 72, 90, 47, 82, -87, -13, -68, -5, 50, -68, 21, 28, -76,
    -9, 53, -19, 29, -59, -49, -6, 46, 35, 15, -21, -34, -17, 33, 109, 47,
    -84, -100, 47, 106, -74, 76, 91, 54, 25, -34, 24, 51, -17, -79, -35, 20,
    8, 26, 22, 48, 17, 2, -94, 65, -32, 9, 0, -20, -32, -21, -41, 31,
    -1, 10, 2, 22, -2, -51, -33, 8, 54, 18, 44, 51, 32, -32, -23, 19,
    4, 21, 27, -14, 37, 47, 21, 5, 2, 15, -3, 2, -20, 19, -1, -19,
    -5, 30, 16, 82, 53, 33, 42, 29, 12, 45, -3, -38, 27, 41, 27, 6,
    33, 5, 66, -44, 16, -29, 9, -10, -15, 23, -65, 2, 29, -51, 42, 41,
    3, 9, -29, -12, -16, -3, -23, 60, 11, -9, 69, -1, 7, 5, 7, 16,
    12, -13, -2, 29, 13, -52, -14, -27, 24, 12, 25, 9, -33, -39, 18, -61,
    -28, -4, -40, 1, -4, 53, 64, -10, 27, -16, -70, -10, -1, 34, -17, 3,
    8, -29, -46, 27, -24, -37, -13, 11, 0, 8, -1, 8, -4, -5, -9, -22,
    -11, 3, -33, 11, 32, -43, 15, 4, 31, 15, -3, 30, 20, 23, 26, 43,
    -5, 29, -34, -25, -40, -8, 52, 10, -45, 18, 4, -51, -2, 5, 40, 34,
    -13, 22, 0, 1, 127, 47, 33, 38, 35, 25, 28, -35, -41, 6, -23, -38,
    -122, -40, -67, 42, 36, 15, 90, -17, 28, 10, -35, 31, -37, -24, 98, -47,
    -6, 40, 4, 17, -27, -21, -3, 20, 20, 44, 35, 8, 16, -32, 5, -39,
    -18, 20, -3, -35, -128, -1, 93, -25, -21, -16, -94, 25, -21, 39, -8, 20,
    17, 7, 13, -18, 13, 16, -30, 26, 54, -4, 9, 2, 8, -17, -20, -33,
    30, -7, -7, -17, -2, -31, 24, -5, -3, -9, -3, 11, 42, 3, 17, -16,
    40, 19, 39, 12, 5, 14, -34, -28, 16, -58, 73, -1, 35, -31, 28, -59,
    18, -11, -5, -1, 15, 9, -1, 6, 29, 32, 1, 14, 25, -35, 13, 34,
    30, 7, -37, -16, 60, -25, 7, 9, -17, -8, 2, -3, -30, 29, 42, 18,
    4, 21, -1, 63, -19, -27, -31, -27, 10, 4, 53, -19, 33, 5, -30, 42,
    -30, -34, 31, 24, -25, 6, -18, -27, -7, -19, -18, 13, 29, 41, -25, -24,
    8, 22, -4, 4, -21, 58, 10, 48, -34, 41, 97, 28, -13, 33, -70, -13,
    9, -46, -12, -26, 11, 40, -8, 17, -23, 31, 7, -13, 3, -39, 33, 56,
    -8, -12, -8, -16, 14, -38, 3, -52, 9, -12, -17, -25, -28, 35, -122, 18,
    16, -17, 2, 44, -67, -9, 26, -2, 24, 21, -6, -22, -24, -17, 65, 36,
    45, -17, -45, -43, -62, -32, -85, 23, 21, 34, -38, -76, 47, 34, 11, -7,
    8, 2, 0, -7, -28, -20, -4, 28, 26, 12, 30, -6, -74, 16, 25, 17,
    1, 40, 9, 10, 50, 10, -41, -3, -27, 1, 22, 20, 9, 46, -1, -25,
    77, -18, 13, 1, 16, 17, -11, 23, 32, 28, 24, 13, -17, -36, -89, -53,
    -45, 14, 10, 29, 22, 7, 17, 4, 59, -26, 25, -4, 23, -13, 15, 1,
    24, 37, 12, 45, -23, -57, -29, -26, -33, -30, -21, -38, -2, -32, -55, -27,
    -122, 13, 4, 23, 43, 21, 34, 16, 13, 14, 33, -10, 25, 17, -8, 44,
    -69, -41, -112, -49, -23, -86, -47, -101, -54, -10, -60, -48, 1, 1, -18, 42,
    -23, 40, 3, 16, 14, -20, 10, -69, -8, -25, -25, 2, -7, -2, -17, -40,
    -128, 40, 18, 52, -6, 15, 22, -5, -27, -45, -7, 38, -3, -51, -55, -30,
    2, -70, -20, 2, 1, 15, 31, 4, 11, 29, -17, 28, 36, 23, 16, -26,
    -9, -24, 5, -1, -7, -14, 0, -9, 31, 4, 1, 31, 0, -61, -23, 25,
    -14, -3, -15, -23, 55, 26, 74, -4, -6, 12, -27, 10, -128, 12, -8, 31,
    17, -1, 3, 17, -32, -27, 28, -12, -1, -12, 20, -9, -29, -6, -49, -1,
    22, 8, 10, -15, 13, 4, -15, 34, -4, 8, 32, -14, -4, 9, 17, -15,
    34, -10, -15, 5, 17, -15, -22, 18, -22, 33, 0, 5, 13, 7, -37, 41,
    0, 23, 21, 25, 4, 22, -28, 27, 14, -2, -2, 2, 17, -14, 6, -2,
    -6, 30, 7, 10, 11, -26, -46, -13, 13, -17, -1, -19, -18, -9, -11, -20,
    12, 19, 26, 21, -2, 22, -8, -6, 34, 12, 10, 6, 3, 19, 14, 8,
    16, -5, -10, 25, 15, -19, -6, 6, 13, -2, 12, 7, 15, 34, -3, 1,
    -9, 10, -24, -17, -15, 38, 13, 19, -46, 22, -4, 18, 35, 32, -2, 51,
    19, 2, -31, -18, -36, -27, -47, -3, -29, 10, -19, 15, 32, 9, 18, -2,
    13, 3, -29, -46, -4, 8, -56, -42, 15, 45, 16, 19, 19, -16, -11, -12,
    31, 10, 27, -25, -26, 26, -7, 29, 0, -10, 26, 28, 37, 2, -128, -19,
    41, -11, 38, 7, 64, 5, 8, -67, 2, -28, 30, 56, 48, -68, 34, -42,
    -18, -9, -8, 71, -26, -13, -19, -9, -16, -5, 19, -22, 16, 13, -33, 7,
    20, -1, 44, -37, -9, 32, 40, -3, -11, -46, 34, -44, -28, -10, -11, -23,
    9, -11, -16, 10, 12, -13, 5, -35, -11, -43, -52, 21, 0, 14, 9, 33,
    -13, 17, -19, -46, 17, 15, -56, 24, 4, -46, 2, 11, -16, 1, 24, 37,
    -12, 5, -3, 7, 13, -35, 3, -7, -34, 44, 13, 17, -22, 14, -1, -28,
    -30, -22, -10, 7, -27, 6, -26, -25, 14, 7, -39, 20, -34, 37, -35, 22,
    53, -5, 27, -10, -4, -10, 9, -26, -12, 15, 19, 10, -25, 18, 12, -48,
    4, 6, 38, 5, 18, -16, -5, 11, 55, 56, 8, -22, 12, 46, 39, -11,
    -54, -77, -64, 45, 5, 1, 43, -20, -6, -9, -6, 35, -15, 55, -28, 49,
    13, 43, 29, 30, 4, -1, -36, 8, -43, -6, 5, -13, -128, -36, -4, 20,
    23, 2, 41, -9, -5, -66, -5, 18, 11, -4, 26, -26, -19, 6, -10, 19,
    -8, 14, -10, -14, -39, -25, -15, 25, 7, 50, 3, 39, 42, -17, -25, 4,
    -9, -26, -8, -37, -13, 13, -18, -25, 18, 5, -22, -16, 24, 17, -13, 0,
    -30, 19, -10, -16, 21, -44, -98, -24, -78, -22, 30, 2, 19, 26, -20, 28,
    2, 7, -12, 20, -17, -13, -4, 33, 27, 18, 15, 19, -5, 18, 3, -30,
    -35, -106, -50, -8, 3, 28, 11, -24, 24, -6, -20, -4, 29, -5, -4, -61,
    -40, 5, 0, -34, 19, 13, 34, 10, -19, 6, 55, -40, -29, -55, -33, -14,
    15, -3, 32, 2, -19, -63, 14, 23, 15, 3, 31, -5, -33, -56, -45, 7,
    -66, 44, 3, -33, -33, 16, -30, 31, 8, -17, 19, 4, -6, 10, 4, -41,
    -15, -31, 14, -18, 3, -23, -4, -5, -32, -34, -54, 33, 11, 17, 12, -14,
    11, 32, 41, 43, -11, 15, 15, 10, 5, -6, -7, -21, 19, -77, -24, -40,
    -11, 82, 117, 52, 43, -24, -127, -17, 7, 27, 27, 43, 59, 40, -33, -67,
    -61, -20, 74, -2, -1, 2, -60, -52, 42, 10, -87, 6, 42, 34, -24, -47,
    59, -20, 21, 9, 41, 67, 60, -82, 0, -20, 53, -11, 61, -27, -64, 13,
    -43, -22, -23, 30, -3, -67, 13, -82, -2, 35, -18, 15, -6, 21, -1, -43,
    21, -28, 34, -64, -104, 37, -13, 69, 15, 37, 50, -4, 5, -45, 35, -6,
    13, 29, 34, -50, -18, -4, -8, -58, -53, -5, 9, 39, -10, 62, 51, 66,
    9, 36, -16, 39, -14, -17, -90, -59, -38, 11, 0, 6, -61, -4, -29, -46,
    -18, -97, 0, -19, -45, 42, -6, 44, 40, 37, -9, -12, -7, 45, 44, 32,
    31, 11, -46, -31, -4, -32, -33, 39, 38, -31, 23, -17, 3, -31, 31, 36,
    83, 12, -25, 22, -1, -6, 58, 41, 64, 33, 15, 42, 25, -17, -28, 38,
    5, 6, -18, -43, -99, -6, -14, 13, -47, -63, -120, -60, 35, -88, -14, -6,
    7, -40, -42, 48, 26, -34, 21, 38, 43, 85, 18, -2, 5, 25, 43, -46,
    -128, 7, 116, -3, 25, -24, 20, 64, -7, -25, 8, 38, 24, 30, 42, -47,
    26, -11, -36, 45, 0, -11, 13, -28, 49, 36, 21, 11, -49, -69, 14, -4,
    13, 26, -56, 24, -54, 75, 103, 32, 49, -4, 7, 0, -4, -27, -8, 15,
    -16, 12, 4, -8, -56, -21, 22, 30, 18, -22, -25, -3, -37, -25, -2, 43,
    6, -5, 49, 16, -22, -44, 24, -3, 25, -23, 45, 15, 18, -17, -4, -6,
    -5, -25, 3, 32, 33, 8, -37, -22, 1, -36, -14, -20, 0, 9, 19, -1,
    18, -24, -23, -5, 14, -8, -25, -8, 27, -14, 36, 29, 15, 44, -2, 0,
    22, -33, -38, -2, 23, 6, -20, 28, 38, -82, -6, 14, -37, -26, -24, -23,
    31, 2, 45, 18, 25, 2, -2, -20, 42, 64, -5, -18, -42, -39, 23, 20,
    18, 34, 8, 21, 11, 20, -31, 30, 38, -1, -16, -41, 16, 48, 8, 25,
    22, -9, -58, 13, -8, -11, 7, -11, -13, -21, -59, 6, 7, -14, 52, 106,
    -17, -38, 4, -15, 53, -27, 23, -41, 13, 15, -4, 32, 11, -69, 28, 3,
    71, 26, -32, -18, 22, -54, -38, 19, 9, 8, 3, 44, 50, -9, -24, 31,
    20, 60, 69, 42, 32, 31, 3, 81, -58, 21, -3, -25, 1, 22, -20, 1,
    9, -19, 40, 24, 103, 37, 9, -26, -45, -12, -10, -55, -7, -20, 13, -3,
    0, -17, 1, -32, 41, 0, 25, -45, -31, 11, -7, 7, 44, 71, 4, -37,
    -18, -2, 40, -7, 0, 4, -31, -3, 24, 2, 4, 44, -21, 3, 29, -20,
    -16, -41, -14, -4, -33, 17, 15, 20, 24, -41, -17, 9, -6, -20, 33, 44,
    6, 34, 22, -41, -33, 37, -52, -26, -3, 0, 36, 12, -12, -8, 31, 11,
    10, 57, -54, 5, 20, 9, 39, -19, 13, 3, -14, 60, 14, 12, 7, -10,
    1, -127, -117, -27, -40, 6, 12, -73, 0, -48, -16, 6, 2, 12, 1, 43,
    44, 15, 38, 34, 3, -13, -33, -3, -28, -23, 65, -8, 0, -6, -47, -13,
    6, -18, 3, 42, 17, 15, -6, -19, 53, 41, 6, -62, -45, -3, -4, -5,
    9, 60, -25, 67, 87, 33, 34, 16, -12, -39, 26, -17, -33, -4, 1, -28,
    -22, -61, 4, 56, 6, -59, 114, 17, 12, -13, -44, 9, -65, 29, -18, 57,
    34, 29, 8, -36, 28, 10, 22, -8, -10, 49, -27, 24, 1, -112, 25, 44,
    25, -10, 53, -71, -53, -91, -2, 59, -50, 38, -19, -84, 66, 71, 25, -37,
    -3, -30, -32, 61, -33, -105, 93, 27, 30, 69, 38, -30, 9, -28, -69, -22,
    43, 1, 19, 33, 14, -29, -45, 4, -12, -44, -10, 7, -43, -44, -4, -53,
    27, 69, 31, -30, -12, -21, 0, 1, -42, -14, 40, 65, -47, -13, 17, 25,
    54, -11, 26, -14, 43, -28, 69, -52, 14, -29, 52, 54, 26, 10, -43, 55,
    44, 22, 20, 52, 18, 30, 54, -67, -53, -38, -128, -1, 20, -22, -47, 31,
    -51, -22, -3, 48, 73, -2, -19, 10, -47, 55, -1, 27, -23, -21, -4, 45,
    48, 21, 64, -11, -15, 11, 1, 49, -26, -1, -48, -58, 55, 20, 36, -11,
    44, 5, 46, 49, 29, -7, 44, -23, 54, 12, 29, 33, 2, 12, 3, 56,
    -22, -48, -32, -38, 45, -11, 12, -32, -39, -45, -5, -44, 60, -39, 32, 16,
    11, 6, 64, 14, -12, -5, -127, -20, 11, 33, -20, 45, -8, -7, 44, 5,
    -46, -17, 32, 19, 4, 45, -37, -24, 19, 18, -45, 13, 34, -58, -32, 2,
    44, 24, 14, 25, -8, -14, 50, -4, 6, 4, 4, -18, -56, -19, 1, -33,
    -2, -27, -10, 39, 7, -26, 25, -23, -40, 11, -9, -11, 41, -23, -36, -2,
    -26, -25, -17, -4, -37, 79, -8, 31, -15, 18, 17, -28, 2, 33, -23, 11,
    27, 36, 20, -21, -11, -19, -7, 4, -16, -20, 20, 14, -38, 14, 21, 31,
    23, 30, -7, 26, 12, -7, 15, 7, -23, -22, -31, 12, -28, 24, -5, 3,
    -7, -57, 27, -5, -21, -39, -6, 28, 18, 39, -22, 40, 2, -9, 28, -29,
    15, 5, 10, 28, -8, 17, -33, -16, 14, 16, 39, -27, -3, -17, -40, -2,
    53, -1, 35, 19, -32, -10, -5, 8, 35, 2, 27, -17, 7, -30, -13, 25,
    -17, -4, 24, -15, -52, -7, -30, 38, 10, 11, -89, -18, 15, 55, -2, -34,
    -43, -34, 7, -17, 35, 27, -93, -30, 24, 16, 9, -7, -31, 36, -26, 3,
    105, 36, -58, -33, 22, 7, -17, 7, 13, -26, -50, -6, -48, 43, 9, 5,
    -18, -34, -7, -104, -28, -67, 23, 7, 0, 7, 61, -18, 63, 43, 20, -22,
    -66, -26, 15, 23, 127, 28, -2, -19, -24, -39, 27, 54, 118, 14, 2, -7,
    -3, 21, 4, 13, -14, -4, 24, -14, -34, -56, 7, 44, -42, 34, -26, 22,
    23, 49, -2, -6, 53, -34, -81, 61, -42, 56, 20, -1, 11, 13, -36, 45,
    20, 1, -15, 60, 17, 8, -10, 47, 15, 62, -26, 38, -34, -8, -9, 22,
    -49, -63, -36, 38, 36, -23, -2, -20, -31, -46, 35, -48, 19, -1, -29, -17,
    -11, -11, 8, -1, -21, -62, -17, 1, 55, 37, -6, 16, 48, -49, 25, -9,
    49, 60, -6, 47, -49, -41, -33, 56, 52, 78, 3, -7, 25, -71, -24, 47,
    30, 27, 18, 56, -16, 6, 35, 9, 8, 63, -23, -2, -22, -28, -16, -29,
    -37, -62, 9, -29, 25, 46, -44, -5, 24, -22, -24, -2, 45, 73, 4, -64,
    -11, -50, 28, -10, 28, 49, 43, 25, 43, 48, -38, 39, 46, -103, -6, 60,
    -95, -34, -5, 36, 4, 15, 90, -14, -25, 5, -19, -38, 30, 11, -30, -25,
    -15, 13, 13, 24, 69, -3, -6, 10, 35, 4, -55, 40, 17, -4, -17, -13,
    11, 27, 8, 12, -39, -27, 11, 6, 18, -1, 105, 92, -51, 37, -12, -64,
    5, 0, -46, 17, 54, 22, 16, 42, -124, 24, 20, -25, -35, 11, 16, 31,
    -6, -45, 5, 2, -54, -5, -8, -15, -27, 8, 31, 2, -13, -53, -2, 16,
    18, 52, -13, -38, 28, -33, 0, -27, -41, -26, 31, 0, 9, 52, 17, 69,
    -38, 22, 42, 47, 19, -39, -33, -9, -37, 55, -4, 28, 2, -32, -18, -19,
    -23, 28, 13, -33, -16, 43, -9, 25, 24, 20, 27, 18, 20, 36, 43, 15,
    -1, 14, -15, -22, -18, 24, -30, 38, 9, -46, 1, -9, -33, -38, -48, -22,
    62, -11, 16, 32, 6, 16, -16, -10, -2, 35, -27, 21, 20, 10, -55, -18,
    -28, -40, 11, 24, 21, 13, 15, 38, 15, 46, 64, 21, -26, -33, 9, 8,
    58, 38, -19, -12, 65, 20, -46, 103, 20, 9, 12, -40, -128, -3, 15, -32,
    28, -2, 49, -4, -5, 4, -29, -4, 29, 2, 30, -1, -12, 7, -27, 7,
    1, 32, 16, 42, 17, -38, 16, -9, -51, 7, -13, -62, -34, -42, 16, -5,
    18, 24, 25, -8, -45, -55, -54, 36, -27, 1, -38, -16, -21, 18, 1, -10,
    -3, 1, -13, -69, 2, -1, -10, 16, -8, 10, 3, 13, 8, 25, 0, 4,
    7, 4, 45, 31, 1, 13, 23, -3, -17, -21, -12, 29, 27, -21, 19, 14,
    14, 0, -8, -47, 9, -14, 26, 8, 18, 18, 13, 15, 17, -14, -3, 33,
    15, 16, -25, -14, 7, -14, 24, -12, -23, 5, 22, -27, 38, 11, -38, -51,
    -23, 34, -22, -18, -10, 12, 29, 44, -73, -5, -28, -17, 14, -9, -5, 35,
    -7, -12, -36, -60, -10, -3, -6, 47, -23, -17, 0, 27, -11, 16, 9, -30,
    13, -8, -14, -11, 11, 5, 7, -1, 25, -37, 25, -66, 0, -9, 13, 29,
    6, 28, -55, -9, -15, 23, 16, 1, -128, -96, 57, -30, -18, -11, 3, -5,
    45, 18, 5, 18, -8, 24, -9, -13, 34, 7, 9, -2, -34, -24, 5, -10,
    8, 10, 42, 21, 11, 10, 8, -23, -17, 16, 0, -11, 31, 19, 13, -19,
    24, -19, 42, 23, 5, 28, 3, -3, 31, 1, -1, -37, -31, 36, -59, 8,
    -22, 9, -5, 21, -12, 17, 28, -4, 5, -25, -33, -38, -58, -23, -11, -5,
    3, 9, -11, -32, 1, 21, -6, 4, -18, -19, 1, 1, -17, 21, 9, -20,
    -5, -19, -2, 24, 12, 35, 1, -30, 0, 13, -58, -38, -17, -26, 22, -6,
    -21, 23, 18, -33, 2, -6, -18, -90, 6, -2, 35, -10, 12, 54, 27, -18,
    -5, -12, -25, 19, 18, -21, 3, 11, -1, -12, -4, -34, 22, 2, -20, 15,
    2, -21, 19, 13, 6, 0, -14, -19, 27, 4, -24, 4, 15, -10, 25, 14,
    12, 27, 8, -20, -31, 19, -25, -3, -14, -16, 2, 27, -6, 13, 9, -5,
    11, 11, -19, 20, 11, 6, 14, 9, -47, -28, 5, 37, 20, 6, -29, -44,
    31, -4, 15, -4, 0, -7, -4, -10, -14, -26, -3, 34, 7, -24, 36, 31,
    8, -128, 2, -2, -15, -4, -6, 71, 31, -16, -11, 4, -26, 11, 14, -25,
    -34, 11, 35, -23, 14, -6, -7, -12, -13, 6, 16, -36, 64, 64, -69, 2,
    -11, -9, 33, 12, -1, 23, 0, 17, -4, 11, 32, -50, -18, 37, -55, -14,
    -23, 31, -5, -15, -8, -4, 27, -13, 12, -71, -17, -34, -13, -36, 9, -22,
    -21, -6, -3, -24, -22, 7, -12, 21, -13, -43, 13, -33, -20, 19, 35, -16,
    6, 28, 3, 4, 2, -7, 28, -82, -23, 3, -128, -20, 4, -7, -21, 1,
    -7, 30, -2, -6, 10, 4, -9, -41, -6, 5, 42, -10, 4, -12, 36, 14,
    -7, 4, -54, -5, 17, 0, -3, 10, -37, -14, 5, -45, 38, -15, -1, 9,
    -11, 6, 23, 27, -4, 4, -31, -5, 23, 42, 26, -13, 2, -13, 7, 20,
    6, 15, 37, 9, -37, 17, -15, 35, 14, 32, 9, 35, 21, 11, 4, -28,
    14, -23, -63, 42, -25, -15, 1, -10, -7, -3, 22, 4, -10, -14, 18, -45,
    25, 10, 10, 22, 5, -12, -2, -8, 7, -16, -23, 24, 15, -21, 58, 50,
    24, -86, -6, 6, 12, -24, 27, 51, 17, -35, 28, -9, 11, 43, 8, -25,
    -113, 28, -23, -56, -17, -5, 119, 36, -49, 29, 34, 31, -37, 29, -29, -19,
    10, 43, -28, 0, -29, -7, -14, 34, -7, -10, 72, -50, -19, 48, 39, 5,
    -45, -34, -40, 17, -67, 64, -66, -19, 43, 6, 38, -16, 80, 7, 32, -11,
    1, 19, 33, -95, -44, 29, 6, 21, 39, -50, 17, 1, -32, -25, 46, -1,
    -14, 47, -67, -31, 7, 7, 20, 11, 32, 5, -17, 8, -35, 4, 4, 14,
    34, 31, 22, -6, 19, 6, 35, -34, -52, 13, 31, 28, 29, -32, -32, -59,
    -1, -20, 10, -25, -2, -3, 27, -4, 11, -14, 16, 37, 8, 22, 5, -19,
    -4, -9, 18, 13, -17, -46, 12, -21, 27, 19, 63, -63, -29, 3, 27, -33,
    -2, -5, 29, 17, -18, 12, -22, 5, 6, 42, -63, 26, 41, 10, 42, -4,
    -57, 26, 29, -4, -21, 8, 6, 13, -34, -24, 72, 59, -3, 17, 8, -48,
    -28, 1, -30, 57, 28, -35, -10, -16, -72, 10, -34, 53, 33, -13, -63, 20,
    -23, -23, -128, -74, 31, 2, -4, -6, 0, -13, 4, 35, 27, 31, 13, 50,
    48, 38, 11, -34, -30, 1, -5, -4, -4, -12, 24, 11, 2, 6, -29, 13,
    15, 38, -16, 11, -12, -11, 13, 12, -73, -120, 4, -34, 6, 21, 11, -6,
    28, -36, -16, -80, 17, -9, 1, -6, 20, 27, -30, -13, -68, -28, 6, 5,
    -24, -2, 15, 8, -72, 24, -33, -24, 9, -29, -9, 1, 9, 1, -14, -22,
    4, -17, 12, 1, 17, -11, -12, -14, 16, 12, -4, -7, -17, 21, -9, 7,
    4, -2, -52, -56, 17, 9, 14, 3, 10, 13, -48, -106, -70, 0, 10, -38,
    -21, 5, 17, 3, -16, 14, -5, 12, 35, -17, 7, 21, 7, 17, 23, 25,
    5, -46, -4, -15, -25, 25, 2, -34, -62, -13, -67, 26, -13, -47, -5, 27,
    -28, -13, -32, -40, -11, 12, 34, -24, -57, -127, -21, -24, 18, 0, 18, -18,
    20, 34, -14, 19, 20, 22, -6, -6, -26, -4, -4, -5, -15, -9, -9, -18,
    -26, -15, 21, -21, -2, -22, 9, 7, 3, -18, -40, -57, -9, -41, 14, 3,
    18, 22, 34, 41, 19, -10, -21, -13, 23, -3, -15, 2, -20, -3, -18, -15
};


static const int32_t res2_b1[64] = {
    61, 119, -57, 61, -36, -30, 19, 47, -40, 106, -75, 19, 31, -2, -113, 21,
    33, 29, 30, -44, -54, -22, 30, -17, 94, 69, -42, -32, -118, 94, 78, 103,
    -148, -9, 70, -90, 74, -8, -139, 73, -38, -109, -29, -36, -9, 11, -15, -20,
    125, -60, -57, 55, -103, -35, 161, -20, -58, 59, 33, 16, -59, -60, 34, 73
};


static const int32_t res2_m1[64] = {
    1663778156, 1334594387, 1089934559, 1937623616, 1734992669, 1766724534, 1160163015, 1385719699, 1173361620, 1569831531, 1729730815, 1208003722, 1476278284, 1860628632, 1160464761, 2069011398,
    1302896130, 1840672328, 1794926812, 1385599325, 1282176677, 2111953715, 2139551420, 1162536346, 1490997240, 1146911972, 1495947438, 1246352549, 1594467822, 1576097463, 1220922746, 1540278471,
    1289952689, 1526908495, 1142307219, 1278783952, 1244520000, 1650895263, 2012374924, 1569633131, 1298797289, 1108206708, 1709960298, 1167483390, 1860158488, 1949703897, 1501640782, 1271684504,
    1648789620, 1154337043, 1712555906, 2069505508, 1219586469, 1500421996, 1558201392, 1096462412, 1931187756, 1255492408, 1642630908, 1074795105, 1271745952, 1143154611, 1506457361, 1412139163
};


static const int32_t res2_s1[64] = {
    9, 9, 8, 9, 9, 9, 8, 9, 8, 9, 9, 8, 8, 9, 9, 9,
    9, 9, 9, 9, 8, 9, 9, 8, 9, 8, 9, 8, 9, 9, 8, 9,
    9, 9, 8, 9, 9, 9, 11, 8, 8, 8, 8, 8, 9, 10, 9, 9,
    9, 8, 9, 9, 9, 9, 9, 9, 9, 9, 9, 8, 8, 8, 9, 8
};


static const int32_t res2_zw1[64] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};


static const int8_t res2_w2[12288] = {
    8, -26, 44, -28, 12, 1, 26, -25, 17, -31, -41, 39, 32, -38, 68, 13,
    16, -24, -40, 17, 16, -48, -16, -14, -14, -4, -27, 16, -35, 18, 62, 13,
    49, -72, -12, -93, -7, 21, 11, -42, 22, 30, -14, -20, 23, -34, 37, 72,
    -20, -33, 17, -50, -47, 36, -56, -51, -4, -30, 22, -29, 65, 18, 54, 32,
    -44, 0, -24, 13, -62, -43, -28, 35, -10, 8, -25, 29, 17, 49, -32, -13,
    18, 61, 21, 19, 13, -8, -26, -9, -27, -38, -4, -8, -13, 2, -20, -19,
    82, 52, 20, 7, -16, -4, 9, -3, 16, 3, 64, -2, 26, -14, 11, 61,
    6, -15, 26, 26, 28, -51, -3, -25, -47, -3, 31, -35, -25, 7, 71, 38,
    -128, 14, 0, 59, -102, -8, 35, -8, -13, -20, -64, -33, -5, -54, -4, -5,
    -6, -22, -56, 38, -13, 22, -3, 13, 40, -41, 29, 36, 19, 17, 81, 17,
    -4, 39, -18, -14, -39, -8, 34, 21, 2, 18, 93, -12, -13, 49, 16, 16,
    16, -36, 11, -8, -88, 40, -18, -46, -27, 39, -32, 6, 17, -1, -17, -45,
    -62, -33, -86, -25, 36, -13, 34, 20, 17, 2, -27, -28, 42, 38, 43, 45,
    -64, 6, -77, -57, -31, -18, 53, 44, 28, 2, -23, 79, 51, -19, -3, 39,
    -37, -124, -2, -28, 7, -30, -53, 58, -24, -60, -35, 31, 5, -15, 64, 17,
    45, -13, -23, -19, -7, 6, -128, -46, -22, 3, 2, -28, 29, 28, 41, -31,
    -25, 38, -49, -41, 4, -23, -60, -61, -30, 6, -2, 37, -16, 13, 26, -45,
    -12, 23, -9, -68, -26, -26, 15, -24, 10, 25, -32, 3, 2, 38, 20, -3,
    6, 44, -4, -24, 37, 19, 24, -38, -40, 113, -29, 14, 54, 28, -21, -15,
    -39, 25, 1, 43, -35, 29, -11, -39, -66, -50, 25, -19, 53, 28, -69, -25,
    -21, 40, -35, -3, 7, 11, -17, -22, -40, -55, -44, 9, -9, -6, -26, -2,
    36, 32, 36, -20, -6, -29, 64, 61, 54, -12, 27, -25, -20, 5, 56, 8,
    51, -40, -11, -15, 29, 21, -7, -38, 67, -2, -21, 58, 51, 45, -32, -52,
    -21, 27, 4, -15, -66, -43, 37, -39, -38, -13, 5, 3, -16, -49, 52, 18,
    27, 74, 29, 10, 47, 8, -47, -88, 10, 39, 14, 10, -39, -17, 18, 8,
    4, -61, 16, -58, 34, -32, -16, -52, 49, 4, 37, 16, -44, -34, -41, -6,
    -2, 50, 42, -69, 27, 25, 13, 45, -22, 18, 9, 33, 8, -46, -12, 0,
    -52, 13, 21, 22, -6, -45, 99, 76, 96, 52, 6, 11, -91, 34, -63, 51,
    15, 11, 70, 79, -11, 4, 57, 38, 17, -69, -55, -86, -42, -32, -26, -29,
    62, -16, 59, 63, 84, -29, 37, -26, -31, 7, -128, -97, -41, -27, 66, -45,
    -38, 3, 1, 33, 21, -29, -19, -27, 91, -7, 44, 76, -4, 36, 40, -69,
    -47, 28, -3, 40, 13, 31, -46, -41, 85, -43, -12, 34, -33, -74, -9, -29,
    -29, -20, 10, 81, 29, -54, -8, -39, -43, -58, -18, 50, 29, 17, -23, 42,
    5, -21, -14, -64, 41, 53, -113, 18, -59, -32, 36, 23, 0, -5, -21, 51,
    -39, 37, -76, -41, -25, 67, 43, 6, -60, 21, 31, -18, 12, -28, 32, -4,
    62, -29, 24, 55, 41, -12, 45, 0, -12, -32, 56, -3, -22, 12, -51, -27,
    -14, -24, -50, -6, -74, -92, 63, 122, 15, -24, -45, -1, -41, -25, 10, -16,
    28, 68, -33, 26, -70, 8, 21, -53, 45, -9, -1, 44, -45, -15, -15, -26,
    -60, -36, 9, -49, -24, -33, 52, 50, 8, -24, -26, 25, 3, -31, -101, -58,
    42, 6, -51, 64, -9, 17, 50, 57, 15, 9, -55, 30, -58, 25, 20, -6,
    -34, -77, 61, 70, 42, 71, 29, -4, -15, -18, -25, 17, 28, 35, 0, 5,
    5, 24, -2, 55, 61, 56, 40, 20, -16, -50, 14, -32, -67, 2, 9, 19,
    -15, -10, -2, -15, 36, -51, 3, 25, -26, 33, 41, -62, -3, -36, 24, 18,
    -13, 37, -8, 19, 35, -2, -37, -82, -11, 41, -37, 62, 127, 100, 35, 10,
    -57, 40, -35, 13, -38, -19, -89, 17, -6, -63, 41, -29, -6, -16, 19, -7,
    -19, -45, -117, 50, 1, 45, 21, -41, -27, -36, 5, 17, -42, 3, -30, -8,
    38, 41, -39, -18, -34, 51, 15, -22, -3, -60, 15, -22, 21, -19, -38, -9,
    65, 27, -15, 11, 21, 67, -6, -56, -49, 15, 19, 45, 20, -43, -35, 7,
    -40, 3, -27, 54, 48, 22, -95, -127, -108, -10, -17, -17, -35, -39, -10, 14,
    -19, 18, -4, -1, 7, -37, 1, 33, 31, 36, 1, -24, 7, -44, 27, -29,
    7, -30, 38, 26, 3, -43, -26, -17, 35, 23, -17, -17, 30, -39, -4, -45,
    8, 12, 32, 26, 21, 21, -52, 19, -24, -4, 14, -3, 15, -33, 29, -25,
    -1, -17, -72, -59, -87, 58, 48, -12, -11, -35, -29, -57, -8, -56, -45, 26,
    -26, -26, -13, 4, 4, 8, 12, -41, 10, 14, -20, -1, -47, -52, 30, 8,
    11, -2, -13, -2, 12, -5, 17, -10, -24, 29, -57, -31, -25, 4, 21, -19,
    -10, -15, 34, -18, 10, 41, -15, -52, -6, -6, 45, -43, -98, -107, 68, 38,
    28, -4, -7, 3, 16, 6, 58, -53, -22, 6, 21, 23, -1, 25, 11, -24,
    9, -3, -4, -6, 6, -38, -5, -4, 16, 32, -31, 26, -19, 40, -32, 16,
    6, 20, -35, 34, -33, 24, -24, -1, 5, 41, 19, 18, 39, -9, -53, -28,
    -57, 45, 29, 1, -23, 25, 8, 9, 35, 35, -49, 23, -1, 0, 25, 40,
    76, -30, -67, -35, -92, -74, 11, 55, -16, -30, 47, 0, 31, -36, -4, -6,
    -38, 31, 24, 31, -58, -32, -15, -9, -21, -24, 27, 29, 17, -23, 86, 6,
    8, -37, -36, -65, 11, -8, 35, -4, -52, -34, 5, -13, -35, 14, 70, 39,
    4, -5, 2, -34, 9, -29, 8, -38, -23, 12, 55, -13, 71, 0, -17, 21,
    -23, 1, -56, 12, -24, 22, 19, -49, -13, -9, -34, -34, -36, -4, 127, -22,
    8, 6, 51, -4, -105, -39, -56, -31, -26, 18, 17, 0, -22, -33, -54, 22,
    -23, 11, 12, -6, 12, -11, -36, 17, -31, 75, 36, -20, 47, 20, -28, 29,
    9, 23, -42, 7, 14, -2, 32, 0, -2, 50, 9, -35, 32, 11, -3, -85,
    -12, 46, 16, -9, -23, -59, -66, -1, -20, -51, -12, 8, 38, -32, 31, -55,
    73, 19, -35, -16, 8, -49, 4, 37, 26, -28, -44, -28, 18, 86, 83, 4,
    0, -28, -59, -14, -39, 63, -5, -18, -57, 57, 58, -36, -1, 38, -2, -5,
    -11, 19, 26, -16, -107, -95, -30, -82, -98, -40, -17, -66, -16, -11, -11, -17,
    1, -15, -38, 1, -25, -23, -42, -29, 20, 19, -5, -14, 3, 3, 7, 39,
    10, 9, 7, 9, 4, -35, -47, -53, 18, -13, 4, 40, 18, -29, 9, 18,
    2, -66, 6, -26, 0, 5, 32, 6, 26, -19, -10, -13, 14, -6, 30, 68,
    -7, -6, -8, 34, -11, -11, -58, -65, -50, -35, -4, -9, -11, 7, 24, -15,
    -9, -36, -70, -73, -38, 15, 19, -30, -8, -15, 12, -20, -42, -4, 51, 0,
    -41, 15, 21, -16, -65, -53, -34, -20, -21, 2, -18, 27, 2, 1, 19, 11,
    9, -5, -9, -13, -7, -2, -14, 20, 7, 9, 17, 14, -10, -12, 15, -48,
    12, 17, 17, 9, 17, -29, -4, -11, -19, 8, 1, -127, -19, -27, -28, -22,
    -26, -11, 1, -13, 21, 61, 9, -40, 33, -1, -2, 17, -18, -15, -14, 19,
    -20, 12, 16, -25, 11, 12, -28, -12, 31, 38, 8, -19, 7, 16, 5, 4,
    14, 15, 7, 20, -16, 16, -27, 29, 23, -2, 43, 8, -2, 0, -45, -29,
    -3, -12, 6, -8, -23, -19, -3, 2, 9, -20, -18, 6, -11, 6, 16, -11,
    -49, -42, -69, 60, 24, 19, -107, -53, -45, 44, 35, -10, -19, -37, 8, 28,
    66, 32, -65, -54, 11, 49, -64, -50, -2, -12, -64, 24, 27, -59, 3, 14,
    116, -57, -103, -59, -27, -27, 51, -8, -23, -49, -61, 17, -45, 1, 17, 78,
    29, -4, -3, 14, -50, -23, 26, 22, -13, -35, -34, -58, -75, 21, 32, -38,
    -30, 32, -9, -37, -43, -23, 38, 67, -42, 13, -25, -37, -35, -1, 80, -58,
    2, 20, 27, 27, 47, -42, -7, -28, -37, -69, -7, -47, -14, -67, -48, -20,
    -42, -21, 36, 50, -9, 44, 49, 51, 19, 9, -32, -54, 13, -15, 41, -128,
    -90, 24, 15, -14, -38, 7, -7, -77, 37, 32, 15, 2, 18, -65, 76, 3,
    -42, -66, -40, 74, 2, 44, -41, -93, -4, -14, 13, 32, 1, -23, 7, -11,
    -13, -44, 36, -48, -36, 7, 1, -51, 14, -16, -6, 14, -38, 48, 44, -51,
    -11, 3, -80, 30, -65, 17, -26, 58, 46, 3, 95, -60, 9, -30, -42, 13,
    61, 23, 28, 51, -63, -12, -25, -21, -37, -3, 23, 22, 14, 62, 26, -64,
    -82, -21, 0, 13, -18, -5, 19, 21, -41, -17, -2, 5, 14, -2, 15, 64,
    27, 25, 1, 18, -19, 38, -46, -34, -9, 26, 40, 45, -15, -2, 70, 25,
    40, 36, 12, -17, -80, 4, 66, -15, 21, 19, 28, -6, -34, 62, 26, 13,
    29, 33, -37, -12, -54, -40, -11, -39, -44, -68, 37, 26, 10, 48, -1, -37,
    -11, -53, 21, -26, -60, 87, -1, -4, -33, -6, 14, -90, -67, 8, 39, 2,
    -103, 37, 59, -8, -6, -15, -46, -60, 2, -28, -33, -5, -10, -71, 2, -13,
    68, 35, 16, -3, 26, -50, -9, 26, 13, 93, -19, -26, 8, 13, 8, -64,
    3, 38, 41, -27, 65, -69, -128, -45, 36, -26, 2, -14, -6, 16, 49, 28,
    -8, 55, -53, -47, -61, 3, -65, 9, -24, 33, 17, 31, -7, 29, 29, -23,
    -61, 14, 40, -21, 44, 32, 15, -5, -18, -28, 9, -51, -10, 41, -18, -5,
    -20, -27, 17, -51, -33, 3, -25, 22, 45, -35, 21, -38, -50, 15, -53, 5,
    -48, -49, -19, 36, -62, 30, -31, -38, 19, -21, 20, 21, 30, -27, 58, -18,
    -25, -20, -33, 4, -67, 58, 12, 1, -64, 55, 0, 38, -2, -6, 15, 22,
    -42, 19, 15, 34, -5, -3, 27, -68, -17, 16, -36, -35, -7, -36, 0, 8,
    29, -13, -46, -68, -32, 90, -1, -17, -12, -21, 12, 1, 20, -19, 20, -54,
    43, 29, -15, -62, -4, 27, -2, 44, -16, 112, 3, -26, -116, 28, 5, 55,
    0, 62, 96, 27, 33, 15, -33, 47, -23, 6, 24, -22, -37, 16, -50, -1,
    35, -35, 96, 73, 38, 21, -42, 2, -9, -39, -9, -12, 44, -5, -45, 50,
    -5, 1, -34, -13, -39, -25, 35, 18, 17, -39, -5, -8, 84, 12, 1, -13,
    7, -11, -1, -48, -22, 28, -11, -7, 35, -14, 41, -62, -11, -128, -2, -3,
    31, -19, 18, -57, -51, 20, 45, -6, -13, 48, -42, -27, 32, 4, -8, 17,
    -61, -59, 3, 2, 54, 48, -16, -32, -55, 22, 10, -59, -93, -72, 5, -60,
    -17, 68, -82, -33, -58, 11, -15, 13, -40, 24, -88, -15, 44, -23, 26, 61,
    55, -59, -78, 3, -8, -4, 45, 46, 49, 25, 44, 50, 4, 50, -1, -14,
    -18, -18, 42, 33, 6, 38, 45, -41, -47, -21, -30, 24, -75, -28, 0, 43,
    40, 59, -11, 35, 35, -27, 59, 47, -52, -5, 28, -28, 14, 53, -12, -62,
    30, 28, 65, 20, -20, 47, 49, -38, 40, 58, -43, -26, -1, 52, 74, 39,
    23, -41, -1, -42, 9, -52, 56, -11, 34, -22, -8, 12, -71, 18, 52, 49,
    -6, 7, 98, 39, 41, 36, 32, -14, 14, 31, -39, -21, 57, -22, 2, -23,
    4, -128, -43, 18, 30, 28, -62, -13, -60, -3, -10, -55, -52, -60, -44, 15,
    26, -44, 21, -39, 51, 70, 16, -16, -18, -12, 54, 31, -49, -35, 17, -69,
    -43, 1, -37, -1, 11, -65, -24, -57, 42, -4, -63, 67, 25, -65, 33, -28,
    45, 7, -90, -51, -12, 61, 47, -49, -37, 37, -25, -11, -46, -27, -25, 9,
    -18, 36, 76, -33, -52, 28, -52, -11, -22, 10, -4, 20, -41, -7, -43, 24,
    -35, 22, 24, 30, -5, -57, -40, 51, 36, -45, -4, -34, -38, -26, 12, 2,
    -25, -2, 12, 3, 18, 87, -2, 4, 95, 12, -51, -45, 17, 31, -32, 32,
    -29, -47, -14, 8, -8, 30, -30, -14, -43, 35, -1, -4, 7, 49, 80, 23,
    5, -23, -34, 23, 20, 37, 15, 3, 36, -10, -19, 29, 0, -16, 41, -52,
    -19, 1, -19, -19, -32, -17, -37, 31, 25, -11, -20, -1, 41, -17, 34, 3,
    -9, 29, 20, -13, -13, -16, 19, 3, -26, -23, -28, -1, 32, 31, 21, 28,
    -9, -20, -12, -14, -19, 40, -14, -31, -77, 8, -24, -128, -89, -29, 15, 63,
    -28, -80, -104, -30, 6, -35, -53, -53, -81, -53, -114, -31, 40, -63, -53, -91,
    -26, -22, -23, 40, 15, -1, 10, 3, 11, -9, 16, 5, 12, -26, -67, -51,
    -46, -61, 12, 11, 32, -94, -51, -54, 36, 9, -34, -17, -24, -72, 21, -5,
    31, 6, -1, 22, 38, 38, 43, -4, 27, -16, -15, 17, 5, 17, 15, 38,
    8, 43, 50, -3, -21, -4, -14, -2, -17, 17, 13, -14, -8, 28, 6, 26,
    -16, 8, 18, -21, -49, -8, -29, -12, 1, 1, -58, -2, -1, -25, -3, 26,
    -25, -11, 6, -22, 57, 36, 34, 39, 55, 10, 15, -2, 16, 88, 37, -40,
    -38, -4, -8, -27, 5, -11, -31, -18, -1, 9, 19, 24, -62, 81, -30, 0,
    -8, 0, 22, -48, 52, 46, 66, -5, 14, 28, -7, 14, 10, 43, -46, -20,
    -68, 47, -21, -1, -12, 1, -51, 48, 10, -5, -25, -8, 8, 16, 6, -70,
    2, -2, 11, -17, -64, 9, 14, 33, 8, 35, 28, -11, -30, -12, -7, -3,
    -9, 26, -8, 2, 23, -31, 37, 3, 21, -40, 11, -32, -21, -28, -46, -25,
    -19, -66, -41, 20, 3, 25, -25, -13, -7, -37, 0, -75, -30, 32, -30, -16,
    0, -19, -63, 30, 36, 12, -35, -128, -60, -8, 12, -5, 7, 6, 13, -54,
    -4, -29, -18, -16, -25, -3, -62, -17, -19, -20, -19, -42, -18, 32, -9, 14,
    41, -29, 24, -43, 39, 33, -23, 16, -31, 2, 28, 20, -14, -2, 38, -11,
    40, 32, 29, -12, 0, -35, -18, -25, -13, -17, -4, -17, 6, 4, -62, 8,
    5, 14, -24, -13, -74, 26, 20, 24, -37, 11, -60, 49, 43, -33, -1, 26,
    -15, 19, -46, 27, -3, -7, 27, 0, 10, 29, 12, -1, 5, 10, -21, -59,
    -14, -25, -37, -59, -28, -44, -94, 20, -78, 0, 21, -26, -15, 36, 12, 33,
    -14, -74, 79, 14, 12, -34, 21, -3, -12, -47, 36, -29, -84, -44, 63, 40,
    -13, -24, -45, 26, -19, -18, -34, -33, -9, -6, -35, -5, 15, 30, 17, -3,
    -17, -35, -33, -49, -26, -18, -26, 22, -69, -34, 34, -1, 17, -31, 17, 39,
    14, 4, -25, 22, -47, -39, 33, -32, -34, -21, 10, 2, 14, -44, 85, -2,
    48, 23, 13, 16, -74, 22, 32, 22, -52, -74, 36, -23, -25, -12, -27, -12,
    15, 7, -4, -65, -56, -62, 32, -1, 0, 5, 27, -6, 21, -1, 34, 52,
    80, 38, -32, -18, -2, -7, 7, 53, 13, 25, -38, -128, -40, -46, -17, -23,
    11, -20, 55, 47, -32, -12, 17, 17, 19, -31, -3, 3, 21, 5, 51, 15,
    42, 25, -29, 18, -17, -17, 24, 62, 31, -84, -34, -28, 30, 54, 47, -12,
    -41, -23, -49, 14, 7, 9, -20, 27, 26, 2, -9, -40, -3, 17, -42, -16,
    25, -10, -34, -14, -75, -8, 6, -16, -21, -53, 5, -16, -23, -50, -55, -4,
    -58, -37, 27, 16, 81, 15, 55, 0, 13, 39, 50, -21, 0, 20, 27, 2,
    14, -52, -103, -21, 8, 42, 20, 1, -97, -15, 38, 41, 27, 5, -8, 43,
    63, -53, -117, -50, -40, -19, 45, 13, 39, 22, -48, 12, 59, -25, -52, -17,
    15, 30, 58, -98, -95, 36, -26, -41, -48, 7, 63, 46, -28, -35, -26, -33,
    11, 28, 68, 108, 11, -39, 14, 20, -67, 14, 31, -20, 9, 53, -72, -33,
    -22, -9, -16, 36, -11, -41, 36, -112, -79, 21, -103, 5, -89, 42, 36, -21,
    -42, -15, -67, -8, 33, 85, -13, -19, 70, -18, -56, 21, -1, 59, 32, -6,
    28, 24, 45, 2, 24, -34, -27, -28, -35, -22, -33, 73, -12, -4, 23, 24,
    -39, 70, 35, -40, -19, 67, 55, 50, -29, 37, -37, -33, -17, -69, 52, 37,
    -18, -2, 11, 3, 8, 23, 65, -52, -46, -14, 37, -14, -10, -25, 51, -55,
    25, 30, -36, 41, -44, 33, -40, 75, 23, 29, 6, 8, 47, 10, 55, 56,
    33, -128, -62, -63, 41, 34, 7, -68, 16, 60, -34, -52, 47, -25, 48, 25,
    37, -18, -20, 40, 1, 47, 93, 47, 112, 8, -37, -18, 29, 51, -92, -4,
    3, -37, -23, 38, 77, 87, -17, 4, -116, -19, -52, -104, -67, -37, -52, 35,
    17, 34, 51, 60, -51, -79, -25, 3, 16, -61, 27, -52, -14, -4, -51, 7,
    -65, 36, -78, -72, 42, -43, 28, 22, 53, -29, -52, -55, 10, -16, 48, 66,
    67, -16, 35, 73, 12, -50, -66, 9, -44, -5, 31, -23, 33, -11, -64, 18,
    -75, 5, -39, -76, -63, 19, 32, 13, -7, -37, -17, -72, -40, 6, -39, -36,
    -1, -57, -71, 29, -31, -19, 0, 67, -26, -44, 8, -3, -2, 15, 18, 35,
    -49, 41, 44, -8, 10, 4, 13, 18, -62, -4, -26, 20, 127, 122, -58, -8,
    13, -53, -60, -41, -15, 21, 32, -5, -4, 21, -52, -45, 28, 24, 28, -35,
    -22, 35, -14, 4, -13, -53, 16, -6, 20, 68, 48, 28, 49, 20, -29, -2,
    -74, 22, -59, -42, 8, 18, 17, -15, -83, -60, -85, 60, 27, 48, 28, 28,
    34, -35, -12, -24, 81, 44, 77, 2, 66, -13, 69, 33, 16, -61, 16, -103,
    -44, -14, 17, 12, 36, 13, 65, 24, 2, -10, -18, -66, -22, -23, 62, -57,
    -48, -39, 14, -10, 8, -50, 20, 32, -33, -42, -20, 40, -64, -26, 23, 68,
    29, -1, 13, 11, -49, 37, 26, -71, -19, 1, 11, 3, -32, 23, -54, -34,
    -34, -40, 37, -37, -5, -41, 51, -53, -23, -29, -31, 18, 35, 57, 85, 31,
    64, 35, -27, -27, -128, 51, 3, -15, 32, 6, -56, -59, 15, 8, 44, 0,
    -117, -2, 54, 104, 27, -35, 16, -30, -31, -7, 40, -23, -78, -38, -9, -69,
    73, 2, -12, -5, 29, -13, 30, 9, -8, 66, 27, 44, -4, 10, -67, -62,
    53, 19, -2, 24, 35, 5, -12, 30, -16, 22, -50, -4, 84, -5, -2, -44,
    81, 86, -9, 18, -20, -63, -34, 14, -13, -53, 45, -6, -20, 4, -30, 8,
    14, -24, 41, -2, -24, -38, 55, 55, -24, 4, 12, -37, 66, -2, 10, 10,
    14, -62, -2, -18, -53, 30, -38, 9, 7, 22, -28, 11, 17, 38, 9, -7,
    4, -57, 19, -7, 46, 49, 82, 36, 6, 6, 3, -56, 1, 18, 10, -2,
    -25, -3, 30, -23, -10, 84, 78, 3, 79, -27, 36, 12, 72, -62, 40, 23,
    -52, 9, -72, 61, -52, -32, 15, 9, 23, 25, 2, 110, 5, 16, -2, 52,
    83, -128, 6, 26, 54, 33, 2, -12, 5, -4, -26, -10, 1, -53, 10, -67,
    -16, 4, -35, -20, 12, 47, 28, 16, 25, -8, 65, -43, 27, 41, 1, 28,
    24, 44, 21, 10, 75, -1, -9, 35, -78, 3, -37, 37, -8, 2, 12, 36,
    29, 12, 61, 31, -12, 54, 44, 24, -62, 49, -39, -47, 18, -18, 4, -5,
    27, -70, -39, -24, -3, -102, 16, -12, -15, 35, 61, -18, -1, -34, -49, 41,
    47, 38, -49, 48, 39, -90, 15, 3, 74, 28, 25, -42, 74, 121, 65, 21,
    65, -48, -58, -1, 18, -20, 6, 27, 35, -1, 12, -38, 3, 18, -19, 44,
    -26, -49, 21, -27, -10, 42, 26, -68, 23, 26, 16, 8, 66, 18, -35, -43,
    18, 58, 12, -87, 21, -6, -28, 7, -41, 12, -11, 37, -26, -56, 76, 56,
    71, -3, -60, 18, -62, -15, 18, -92, -43, -39, -75, -50, 38, -30, 2, 21,
    23, 47, 16, 4, -60, 41, 34, 3, 19, -6, 26, -22, -18, -9, 55, 10,
    -27, -59, -19, 38, -19, -43, 34, 32, -54, 13, 37, 74, 14, 7, -50, -86,
    -58, -40, 16, -29, -54, 55, -9, -3, -42, -42, 2, -9, 4, -33, -29, 15,
    -47, -34, -21, 3, -6, 52, -8, 48, 64, -36, -35, 49, -84, -2, 30, -26,
    -24, -35, 1, -1, 108, -63, -15, -27, 13, 35, 7, -47, 17, -30, 5, -66,
    -21, -71, 21, 52, 34, 2, -33, -68, -22, -50, -2, 29, 16, 22, 22, 71,
    -10, -19, -58, -50, -5, 23, 17, 31, 21, 49, -40, 17, -17, -60, -28, -43,
    36, 45, -11, -20, -65, -65, 8, -21, -38, 12, 9, -26, 2, 22, 30, -14,
    -19, 16, 2, -44, 33, -49, -116, 5, 16, 24, 38, 7, 4, -16, -37, 33,
    -25, -29, -71, 29, -33, 33, -13, 28, -3, 19, 22, 13, -87, -44, 2, -27,
    -26, 55, -68, 24, 17, 23, -56, -15, -91, 5, -86, 39, -34, -20, 57, 54,
    57, -32, -49, -53, 19, 36, -8, 0, 31, 35, -24, 1, 90, -128, -74, 74,
    53, 28, 10, -15, -35, -1, 10, -28, -40, 35, -25, -11, -46, -63, 31, -10,
    -8, 34, 0, 4, -26, 40, 12, 25, 20, -5, -11, -35, -12, -13, -50, 14,
    8, -7, -29, -5, 49, 23, -1, 9, -13, 10, 13, -28, 44, -3, 4, 32,
    -6, -37, 1, -42, -20, 3, 80, 44, 1, -10, -10, 53, -127, -47, -4, 44,
    10, 5, 64, 37, 32, -13, -11, -16, -38, -17, -16, 10, -33, -9, -1, -48,
    -9, 16, -8, 63, 16, -1, -34, 32, -12, -58, -71, -59, -45, -24, -5, -12,
    -19, -41, 19, 11, 11, 1, -27, -24, 39, -84, 39, 16, 5, 30, 58, -18,
    -66, 8, 41, 32, -12, 17, -29, -22, 40, 21, -30, -14, 10, -25, 6, 18,
    -62, -32, 10, 25, -13, -19, -16, -54, -31, 18, -33, -28, -1, -30, 3, -14,
    14, -30, -5, 13, 3, 52, -64, -94, 1, -7, 41, -6, -88, -33, -54, 29,
    -10, 34, -70, 1, -12, 26, 19, -32, -69, -58, -44, 1, 26, 16, -13, 22,
    13, 10, -19, 41, 77, 31, 26, 20, 40, 30, -3, -3, -39, 15, -19, -7,
    -7, -39, -10, 49, -36, 4, 52, 16, 29, 4, 30, 7, -26, -30, -36, 11,
    -15, -1, -60, -8, -29, 56, 35, 45, 13, -49, 28, 7, -50, 21, -81, -37,
    6, -39, -29, 28, 0, 13, 5, 3, -15, 63, -46, -53, 4, -24, 13, 20,
    20, 5, 10, -27, -60, -31, 35, -8, 10, 62, 46, 31, -128, 2, -4, -22,
    -12, 7, 18, -17, -22, 6, -18, -21, -27, 0, 29, -33, 14, -37, 63, -35,
    38, 23, 4, -51, -10, -9, 33, -13, 18, 7, 7, -55, 25, -25, 14, -27,
    -74, -18, -19, 14, 45, 51, -23, 19, 34, -6, 15, -12, 40, 22, -12, -86,
    -39, 10, -9, -10, 20, -51, -45, -28, -16, 19, -10, 80, 9, -24, -2, -20,
    -85, -24, -40, 12, 76, 26, 38, -11, -12, -17, -15, 2, 14, -32, 38, 46,
    11, -25, -20, -9, 4, 46, -119, -1, -13, 20, 24, -11, -46, -37, -31, -51,
    -37, -8, -13, 5, -31, 10, -26, 5, -7, -9, -11, -3, -8, 3, 55, 18,
    -49, -20, -8, 23, -41, -11, -31, -65, -35, 0, -9, 3, 27, 42, -18, 42,
    -28, -94, -53, -6, 17, 29, -97, -17, -71, -8, 48, -9, -53, 16, 100, -1,
    -12, -20, 35, -81, 31, -73, 10, 55, -3, 47, -18, 51, 49, -1, -24, -68,
    53, -45, 46, 45, -75, -37, -38, -19, -15, 35, -27, 35, -4, 31, -12, -61,
    -33, 13, 40, -20, 53, -33, 39, -40, -82, 6, -23, -10, -114, -58, 77, -79,
    27, -50, 0, -36, -50, -2, 20, -3, 0, 19, 25, -93, -63, -62, 53, -44,
    -52, -1, -23, -24, 40, 13, -65, 11, 26, -46, -119, -52, -61, 19, 15, 16,
    37, -18, 23, -57, -5, 15, 68, 29, 34, -46, 4, -58, 13, 34, 0, -70,
    18, -27, 1, -17, -25, -44, -52, -128, 57, 31, -36, -21, -30, -122, 38, 57,
    48, -22, 19, -54, 47, -1, 12, -22, 25, 5, 41, 11, -36, 25, 37, -7,
    19, 49, 41, 15, 35, 59, -1, -50, -14, 1, 14, 20, -43, -39, -44, 38,
    46, -42, 9, -17, -96, -10, 20, -31, 28, -34, -55, -47, 46, 4, -31, -6,
    -63, 47, 3, -38, 30, 14, -14, -11, 8, -33, -36, -16, 56, 24, -22, 21,
    0, 18, -11, -123, 14, 40, -5, -72, -74, 38, -24, -45, -21, -27, 25, -10,
    30, -40, 45, -8, -38, -51, -30, 37, 23, 8, 9, 38, 21, -7, 26, 33,
    3, -4, 0, 12, -7, 2, 3, -4, 8, 27, 3, 0, -5, -4, 37, -9,
    -9, 21, 18, -4, -22, 15, 7, -48, -45, -41, 14, -23, 17, -4, 41, 22,
    -7, -56, -31, -52, -44, 4, -8, -41, 30, -17, -33, -53, 0, -16, 39, -57,
    -59, -3, 31, 37, 12, -19, -10, 1, -46, -1, 72, 27, 22, -50, -13, 5,
    28, 41, 5, -14, -36, 24, 48, 20, -16, 3, 48, -19, 9, -16, 12, -43,
    15, 0, 1, 29, 1, -23, -67, 26, 11, -18, -8, 31, 10, -128, 52, 10,
    -1, 0, -12, -25, -56, 6, 33, -23, 19, -38, 0, -26, 25, 14, -1, 15,
    -11, 3, -19, -27, 2, 30, 7, -9, -17, -103, -41, 20, -12, -5, 16, -21,
    20, -5, -25, -8, -25, 26, 8, 10, 31, 15, -31, -18, 1, -11, 7, -49,
    -99, 35, 2, 10, -82, 21, 6, -27, -59, 34, -51, -46, 40, 15, -8, -36,
    10, -17, 3, 42, -8, 39, -15, -44, -19, 10, 10, -24, 23, -6, -32, 14,
    -14, 4, 26, 31, -22, 7, -30, -127, 5, -26, -43, -20, -15, -77, -23, -10,
    -4, 33, 4, -72, 15, 9, -15, -44, -32, -72, -38, 4, -20, 1, -38, -29,
    -21, -7, -28, -32, -2, 18, 32, 20, 12, -8, -15, -10, 4, 20, 16, -4,
    -8, -13, 9, -10, 25, 1, -1, 24, -5, 3, 19, -16, 11, -12, -2, 34,
    -9, -13, 4, 31, 25, -20, 27, -5, 4, 8, -12, -4, 3, -22, 4, 3,
    -34, -6, 5, -18, -6, -10, -6, -22, 18, -10, -5, 11, 3, 10, -15, -18,
    -11, -12, 9, -8, -2, -29, 8, -16, 31, 17, -19, 28, -106, -45, 14, -23,
    0, -11, 18, 34, -21, -53, -82, 21, 8, 16, -12, -32, -6, -21, -6, 4,
    -42, -22, 2, -29, -20, -34, 5, -3, -3, -7, 24, 21, 18, 1, -48, 0,
    -28, -46, -12, 3, -1, 21, 7, -39, 21, 1, -5, -33, -38, -57, 49, 8,
    -8, -30, -35, 2, 51, 23, -3, 56, 7, -27, 23, 42, -10, -21, 5, 11,
    1, -25, 0, 4, 13, -40, -84, -92, -112, -26, 17, -8, 36, 2, -11, 18,
    -48, 18, -9, 4, -30, 30, 22, 38, -11, 4, -6, -44, -17, -47, -60, -36,
    -35, 91, 22, -6, 50, 54, 33, 17, 23, 25, -12, 18, 33, 29, -3, 25,
    26, -15, 43, 50, -42, -52, 55, 81, 28, -7, -14, 31, 2, -41, 20, 33,
    12, 10, -15, 48, -14, 11, 35, -53, -29, -27, 0, -70, -79, -36, -19, 63,
    -31, -27, -2, -22, -35, -38, -14, -16, -57, -48, 17, -23, -28, 15, -27, -26,
    -28, -40, -38, 48, -1, 65, -43, -4, -15, -42, -34, -49, -2, 26, -23, -12,
    1, 1, 34, -21, -5, -60, -8, -69, -51, 44, -10, -63, -32, -128, 16, 58,
    -20, -2, -33, 11, -35, 22, 58, -4, 7, 54, 27, -12, 9, 24, -32, -3,
    -30, 37, 60, 16, -14, -1, -87, 14, 17, -81, -64, 34, -32, -4, -21, -58,
    -6, 42, 51, -1, 49, -39, 2, 52, 15, -39, -76, 41, 5, 3, 42, 48,
    0, -29, 13, -24, 60, -19, 33, 29, -46, -59, 6, 22, -1, -24, 52, 12,
    -34, 38, 65, -27, 55, 76, 6, -96, -70, -4, -59, 10, 19, 29, 10, 27,
    2, -9, -74, 51, -13, -19, -14, -9, -2, 36, 41, 15, -25, -14, -43, -78,
    -20, -51, 0, 17, 33, 11, 103, 66, -13, 87, 19, -47, 14, -7, 41, -1,
    23, 15, 18, 45, -10, 7, 67, 4, -28, -22, -4, 12, -75, 26, 65, -39,
    -47, 36, 100, -10, -41, 39, 36, 29, -63, -38, -87, -127, -26, -79, -97, 52,
    15, -122, -18, 88, 26, 10, -109, 32, -33, 13, -10, -11, -20, -57, 26, 14,
    -89, -60, -35, 39, 53, 67, -71, -48, 20, -27, -14, 6, -46, 4, 11, -32,
    -21, 43, -36, 22, 10, 12, 11, -8, 17, -15, -25, -13, -102, -125, 17, -5,
    77, 5, -45, -8, -17, 44, 44, -104, 7, 9, 52, -19, -31, 19, 7, 26,
    25, 5, 13, 12, 10, -25, -38, -29, -25, -38, 23, -49, -26, -25, -22, -7,
    -38, -6, 6, -5, 53, -23, 35, 7, -10, 48, 57, -42, -15, 45, 10, -55,
    -28, -3, 16, -16, 9, 69, 9, -11, 10, 64, -59, 2, 28, -96, -97, -106,
    28, -23, -34, 77, -2, 19, 25, 41, -10, 44, 24, 23, -37, 15, 19, 11,
    -17, -61, 19, -10, 25, -23, -45, -11, -34, 1, -45, -2, 22, 46, -78, -52,
    -26, -8, 20, -7, 84, 49, 20, -42, -9, -19, -32, -52, 4, -35, -20, 31,
    40, -40, 21, 4, -28, -24, 22, 34, -5, 26, -5, 53, -65, -2, 7, -4,
    -27, -50, 77, 92, 92, 14, -10, 24, -49, 45, 21, -83, -37, 3, 47, 29,
    -55, -34, -14, 3, 104, 30, -68, -31, -50, -20, 14, -56, -76, -128, -3, -71,
    6, -50, -79, 21, 7, 49, 32, -24, 18, 21, 17, -58, -8, -28, -43, -31,
    -33, 3, -29, 39, -13, 27, -69, -76, 27, -27, 39, 93, 98, -66, -13, -23,
    -32, -11, 23, 21, -51, -4, 29, 9, 47, -33, 30, -31, 4, -33, -53, 18,
    -51, -30, -25, -31, 17, 21, -25, 48, -32, -32, 45, 29, -20, -19, 6, -24,
    22, 33, 17, -68, -42, 20, -6, 27, 45, -16, -29, 13, 10, -12, 61, 71,
    89, -36, 27, 31, 15, -6, 32, -9, 11, -52, -29, -30, 46, -3, 31, -18,
    -9, -8, 33, 20, -26, -27, 1, 33, 59, -44, 11, -28, 13, 0, -22, -53,
    14, 31, -2, 19, 7, 9, 12, -26, -8, 32, 63, -115, -30, -17, 32, -16,
    56, -11, -12, 10, 33, 23, 55, -24, -21, -14, 28, 35, -2, -32, -18, -22,
    -62, 29, 24, 9, 22, -19, -127, 17, 41, 2, -40, 3, 16, -13, 3, -43,
    -16, 31, -50, -25, 24, 2, -11, -5, 23, 5, -21, -3, -3, -27, -58, 24,
    14, 36, 29, 54, 21, -9, 46, -21, -4, -17, -8, -30, 6, -20, 38, -48,
    -12, 8, 18, -63, -34, -24, 21, 20, 11, -45, -59, -1, 42, -16, 53, 115,
    57, 38, -35, -10, -36, -69, 36, 14, -60, -54, 13, -53, -4, 48, -45, -11,
    56, -11, 37, 47, -14, -24, 12, 0, -46, -45, -36, -36, -11, -13, 27, 15,
    3, 26, -1, 55, 56, 51, -9, 11, -33, -22, -6, 4, -11, -3, 55, 7,
    -25, 45, -32, -40, 41, -81, 25, 9, -29, 39, 3, -18, -35, -6, -72, 24,
    9, -12, 26, -14, -61, -94, 3, -73, -2, 10, -42, 5, -28, -20, -12, -22,
    27, -6, -22, 9, 23, 25, -47, 18, 13, 8, 31, 33, -32, 30, 51, -20,
    39, 19, -48, -74, -20, 54, 24, 26, 14, 19, 48, -9, 18, 28, -88, -49,
    3, 49, 30, -27, -7, 42, -16, -13, 13, 5, -22, -23, 17, -72, 1, 26,
    -26, 13, -22, -30, 18, 12, 15, 44, 56, -10, 18, -12, -67, 13, 59, -45,
    4, 23, 81, 92, 35, -56, 9, -29, -22, -5, -16, 19, 33, 20, -32, -2,
    -12, -48, 28, 4, -52, -12, 8, 19, -22, -9, -97, -27, -9, 24, 7, 14,
    -127, -85, -81, 28, -21, 24, -56, -35, 49, -110, -8, -16, 6, 14, 36, -19,
    48, 75, 1, 16, -19, -25, 25, 37, -53, -3, -12, 33, 16, 9, -55, -41,
    -60, -123, -27, 43, 26, 2, -28, -77, 1, 14, -13, -17, 4, -13, 22, -27,
    48, -14, 11, -8, 2, 46, -48, -44, 5, 3, -27, 26, -120, 8, 1, -1,
    -11, 48, -17, -31, 40, 8, -10, -14, -107, -4, -21, -32, 24, -47, -57, 7,
    17, 7, 6, 24, -15, -47, 43, 35, 28, -9, 1, -17, -3, -43, -73, -51,
    -46, -1, -23, -17, 0, -2, 9, -47, -128, 47, -3, 34, -93, 19, 63, 21,
    -37, -11, -14, -31, 2, 22, -12, -14, -15, -41, -37, -13, 12, 43, -23, -11,
    36, 26, 27, 35, 17, -17, -29, 21, 34, 69, -40, 9, -36, 35, 32, -57,
    -36, -44, -28, -3, 27, -39, -18, -39, -14, 40, -26, -52, -61, -5, 70, -15,
    -1, 69, 5, -31, -110, 46, 3, 17, 8, -31, -16, -16, 1, 7, -45, 25,
    -34, -8, 27, 19, 28, 24, 10, -2, -70, -36, -96, -55, -14, -61, -30, -27,
    3, -18, 21, -38, -19, -3, 0, -37, 12, -42, 18, 62, 24, -60, -18, -35,
    -2, 42, -28, -24, 1, -58, 28, -24, -32, 14, -45, 21, -48, -120, 46, 62,
    28, -97, -80, -72, 6, 60, 11, -58, -70, 17, 17, 7, -24, 14, 13, -8,
    -19, 5, -17, 13, -57, -75, -63, -25, -4, -7, 19, 20, -60, -68, -29, -55,
    -97, -22, -48, 3, -5, -33, -1, 22, 8, -24, -11, -54, 16, -3, -3, 14,
    -31, -23, -22, -44, 50, -2, -104, 27, 22, -10, -9, -4, -10, 13, -11, 22,
    -57, 24, -37, -77, -50, -16, -88, -71, -49, 44, 2, 1, -23, 3, -41, -23,
    -5, 25, 2, 20, 25, -47, -22, -64, 46, 12, -4, -7, -22, 23, 26, -17,
    -17, -23, -39, -29, 10, 35, 32, -30, 5, 38, 25, -34, 14, 33, 17, 10,
    -13, -40, 34, -4, 7, 15, 44, 11, -15, 4, 21, -1, -4, 25, -13, 10,
    -10, -4, 14, -98, -38, -11, 49, 30, -14, -39, 6, -68, 4, 7, 44, 35,
    -24, -7, -18, -12, -36, -5, -71, -2, -37, -43, 34, -43, -35, -86, -72, -57,
    -18, 45, 23, -44, 3, -1, 10, 45, 5, 15, -2, -16, 33, 17, 6, -48,
    18, -24, -3, 39, 23, -10, -3, 7, 3, -23, 12, -68, -96, -128, 54, -18,
    -14, 12, 22, 43, -39, -10, -7, 8, 24, 9, 26, 12, 40, -7, -25, 27,
    17, 40, -10, 8, 0, 26, -35, 13, -17, 18, -34, -25, -23, -18, -23, 36,
    15, 23, -33, 1, -32, -23, 22, -27, 1, 5, -20, 13, 27, -33, 29, 42,
    -40, 41, 29, 18, 18, -20, -1, 33, 7, 30, -23, -76, -29, -77, -82, -7,
    74, -62, 24, -77, -75, -9, -4, 81, -14, 13, 13, -7, 68, -66, 45, 51,
    -73, 79, 6, 59, 55, 4, -13, 38, -45, -68, -74, 51, -1, 24, -79, -42,
    20, -58, 1, 26, 26, 36, 45, -4, -16, 37, 27, 78, 53, 70, 54, -2,
    -41, 27, 26, 25, -54, 37, -31, -52, -55, 56, -9, 7, 19, 3, 4, 13,
    65, -34, -13, 50, 9, 30, -11, -59, -4, 66, 1, -18, 20, -53, 101, 17,
    -70, 44, 12, 31, 79, 63, 34, -43, -48, 66, 34, 38, -48, -44, -81, -11,
    -11, 4, -50, -51, -62, 10, 27, 2, 50, 98, 48, -30, 28, -11, -56, 10,
    -72, 18, -63, 35, -53, 14, -75, -128, 17, 3, -34, 8, 85, 19, -12, -44,
    33, -58, -39, -32, -7, -11, 23, 56, 2, 16, -42, -36, -18, 53, -20, 12,
    14, -38, 13, -20, -34, 24, 63, 38, 28, -71, -40, 31, -54, 33, 38, -27,
    21, -17, 42, -73, 21, 27, -29, 72, 80, -31, 26, -14, -11, 45, -6, -32,
    67, -53, 7, -9, -49, 5, -23, 32, -5, 43, 25, -47, -3, 62, 64, 96,
    76, -15, 45, -41, 41, -83, 51, 59, 113, -10, -44, -9, 45, -45, 70, -32,
    -35, 52, 5, 1, -15, -74, -42, 41, -62, -52, -20, 64, -46, 7, 68, -4,
    45, -40, -72, -107, 23, -5, 38, 18, 40, 7, 0, -44, -17, -23, 3, 34,
    44, -2, -28, -35, -6, -20, 6, 21, 35, 39, -15, -62, 36, 49, 6, 38,
    31, -14, 21, 39, 88, 2, 18, -42, -27, -30, -83, 12, 11, -22, 18, -62,
    -19, -21, -17, 93, 40, 37, -30, 37, -36, -49, 48, -5, -6, 25, 38, 2,
    40, -4, -44, -33, -43, -35, 24, -10, -19, 56, 26, -52, 10, -17, 7, 40,
    37, -44, -39, -12, 8, -6, -14, -68, 30, -10, 21, -7, 85, 89, 30, -16,
    -36, 30, -39, 72, -59, -69, -98, 9, -9, -79, -26, -41, -34, -11, -12, -17,
    -128, 17, 29, 39, -15, 7, 70, -13, 72, 2, -61, -107, -8, 73, 56, -7,
    -14, 16, -22, -56, -39, 36, -28, 42, -13, -23, 52, 50, 76, -30, -29, 14,
    -28, -84, 22, -21, -13, 40, 21, -106, -73, 55, -101, -8, 8, 10, -59, -25,
    -44, -16, -14, -17, 43, 4, -41, -31, -57, 6, -20, 10, -64, -87, 1, 1,
    -3, 15, -19, -46, -10, -3, -24, -37, 23, 14, -10, 9, 17, 24, 8, 12,
    37, 16, -37, -3, -47, -25, -13, 8, 15, 43, 19, 9, -6, 2, 4, -4,
    13, -16, 21, 15, -9, -2, 15, -3, -44, -5, -20, 26, -128, -59, 39, -24,
    -11, 4, -5, -2, -43, -1, 20, 24, -16, -3, -25, -57, -13, -2, -41, -16,
    13, -31, -57, -47, -6, -2, -26, 2, 3, -24, -78, -36, -16, -39, 21, 4,
    -13, -7, 14, -17, -16, 13, 33, 24, 16, -3, -6, -4, 19, 23, -2, -49,
    -41, -41, 14, -8, -15, -3, -8, -17, 17, -1, 15, -40, -29, -62, 46, 9,
    67, -10, 9, -20, -27, 1, 19, -27, -43, -12, 19, -16, 4, -19, -5, 9,
    -23, -26, 26, -19, 19, -15, -70, -40, -30, -13, -10, -1, 4, -21, 3, 0,
    2, -22, -17, 17, -1, 23, 13, 13, 16, 16, -10, -25, -9, -24, 25, -1,
    -3, -16, 1, -15, 20, 45, 36, 19, 18, -4, -25, 13, 13, -7, 20, 10,
    44, 33, 23, 32, 23, 21, 29, 34, -69, -9, 14, 5, -1, -49, -45, -30,
    -5, -26, 4, -12, -23, 12, 20, -10, 3, -8, -7, -18, 0, -11, 36, 5,
    13, 21, 5, 21, 9, -10, -27, -11, -34, 13, 8, -31, -28, 21, -11, -12,
    -20, -13, -36, -7, -7, 16, -82, 18, 5, -5, -13, -39, -17, -5, -2, -11,
    -19, -27, -102, 80, 61, -37, -14, -19, 13, 17, -36, 21, 11, 28, 12, -11,
    -40, -27, -78, -37, 4, -28, -29, -4, -15, -28, -6, 0, -11, -39, -44, -24,
    -16, -31, -51, 22, -17, -14, 20, 9, -15, -20, 7, -33, -18, -7, -29, 12,
    -8, -41, -11, -2, 11, -19, 12, 5, 13, -7, 2, -92, 127, 22, -38, 2,
    -4, 26, -13, -88, 25, -1, 13, -10, -17, -7, -33, -5, -31, 12, -1, -3,
    14, 24, -6, -44, -8, -44, -22, -32, -50, 19, 18, -15, 14, 44, -40, 4,
    1, -14, -18, 10, -2, -24, 7, -14, -13, -19, -58, 19, 15, -26, 31, -19,
    -59, -3, 15, 6, 43, 45, 13, 14, 22, 19, -7, -21, -2, 16, -13, -23,
    -12, -56, -57, -45, -15, -64, 63, 79, 51, -97, 36, -50, 28, -39, -4, -63,
    -39, -12, -22, 27, -14, 48, -78, -11, -58, -16, -39, -24, 13, -88, -5, -7,
    74, -120, -3, -33, 18, -61, 6, -15, -22, -26, -17, 1, -58, 35, 18, 33,
    -47, -42, -13, 53, 41, 47, -49, -41, 62, -83, -72, -49, -27, -42, 78, -12,
    18, 34, -53, 61, 75, -32, -62, -8, -1, 38, -45, 12, -10, 46, 3, -71,
    12, -15, 13, -10, -4, 0, -25, 25, -48, -14, 11, 30, 1, -43, -13, -10,
    69, 38, -11, 20, -43, -26, -7, -17, -42, 10, 1, 2, -50, -49, -57, 22,
    -76, 2, 5, 25, -37, 24, -29, 50, 23, -27, -45, -24, 67, 40, -4, 4,
    24, 12, 3, 31, -128, 24, -58, 0, -16, 56, -25, -34, 27, -69, -81, -68,
    -5, 44, -9, 39, -35, -84, 53, 37, 3, -77, -50, 3, 28, 23, 83, -6,
    7, -41, -22, 44, -19, -84, -79, -27, 25, -20, 91, 49, -75, 42, -35, -37,
    0, -24, 42, -2, -41, -98, -26, 7, -48, -60, -42, -64, -78, 35, -2, -102,
    -9, -18, -42, 43, 27, 52, -23, -30, -49, -14, 5, -17, -128, 17, -57, -29,
    -7, 19, -83, -19, 0, -19, -2, -20, -16, 33, 21, -59, 23, 72, -14, 15,
    70, 27, 34, 40, -3, -15, -28, 3, 22, 69, 1, -5, -10, 16, -20, 22,
    -16, 9, 26, -8, -3, -31, -41, -9, -25, 17, -65, -36, -30, 10, 39, 20,
    12, 30, 29, -2, -53, 2, 22, 56, 17, -19, 16, -10, 10, -7, -81, -23,
    14, -79, -82, -32, -20, 22, 35, -38, 6, -41, -2, -13, -50, -14, 33, 42,
    -15, -10, 51, 36, 26, -27, -31, -27, 4, -71, 31, 60, 30, -32, 40, 23,
    3, -5, 10, -29, 23, -25, 44, 1, -14, -1, -18, 18, -1, -71, 13, 26,
    -10, -61, 9, -77, -25, 5, 32, -97, -45, -34, 1, -25, 0, 20, 9, 41,
    -18, 3, 7, 10, -33, 30, -101, -62, -10, -11, -32, 24, -49, 48, 2, 19,
    -28, 20, -58, -22, -7, 7, -10, 26, 29, 39, -26, -38, 13, 10, 17, 7,
    9, 22, 14, 28, 30, 7, 2, 41, 8, -7, 3, 8, 41, 46, -19, 18,
    -48, -39, -10, 43, 1, 66, -23, -15, 14, 28, 9, -25, -8, 19, 51, 24,
    16, 13, -10, -61, 44, 29, 7, 0, -33, 14, 2, -21, 38, 5, 73, 20,
    22, -34, 1, -1, -14, 29, 62, -1, -2, 9, -10, -1, 34, 27, 7, -49,
    -52, 22, 34, 14, 11, 35, -13, 5, -19, 19, 39, -50, -18, 34, 21, -43,
    3, -25, -37, -72, -97, -9, 91, -127, -45, 15, 36, -42, -38, 16, -6, -26,
    -28, -62, -4, 2, -108, -122, -49, -24, -37, -38, -18, -16, 2, -20, 1, -18,
    5, 55, -17, 70, 6, 8, 51, -9, -10, -5, -56, 33, -31, 13, 22, 18,
    13, -28, -47, 9, -20, -50, -63, -25, 14, -9, 33, -34, 1, 24, 6, -60,
    -21, -28, 8, -54, -12, -3, 32, 24, 37, 35, -34, -37, 19, -45, 6, 14,
    -26, 8, -13, 11, 17, 33, 4, -17, 34, 34, 38, 5, 39, -20, 26, 32,
    11, 0, -5, 22, -5, -48, -25, -31, 21, 47, 20, 31, -4, 31, -6, -4,
    -29, 9, 1, 40, 35, -11, 12, 14, 36, 47, 54, 29, 9, -10, -28, -14,
    -100, -6, -31, 14, 14, -28, -12, -23, -49, 3, 41, -3, -61, -18, -39, 18,
    48, -9, -89, 11, -1, 2, -15, -54, 0, 27, 39, -9, 10, 21, -19, 27,
    6, 1, -10, -36, -48, -18, -23, 31, 4, -38, 35, 35, 19, 25, -23, -83,
    15, 25, 38, 37, -19, -14, -12, 19, -36, -26, -28, -66, -6, 4, -10, -18,
    -26, -1, 2, -41, -72, 0, 13, 46, 4, -1, 17, 22, -4, 36, 4, 10,
    -9, -128, -67, -2, 2, 18, -44, 2, 3, 28, -113, -8, -10, -28, -16, -9,
    -12, 1, 5, 6, 54, -29, -30, 13, 26, -43, -29, -28, -9, -20, 11, -46,
    -14, -38, -6, -32, -17, 21, -56, -23, 39, 29, 46, -38, -52, -69, 34, -3,
    0, 50, 50, -26, -21, -32, -62, -54, -20, -9, 32, 6, 10, -22, -8, -14,
    -31, 26, -23, -29, -29, -52, -48, 33, -60, 26, -13, -9, 38, 63, -29, 36,
    0, -2, -33, -8, 20, 27, -17, -11, 3, 22, 4, -10, 12, -16, 15, -21,
    -38, 3, 22, 11, -51, 29, 37, 7, 26, 39, 7, 41, -21, 31, 18, 20,
    48, 2, -48, -34, 13, -55, -38, 40, 66, 17, -32, 5, 33, 40, 16, 24,
    -5, 18, 59, 13, -38, 1, -3, -23, -59, -25, 12, -69, 35, 44, 87, 40,
    -15, -24, 26, -33, -8, 6, 36, 4, -13, 39, 21, -26, 4, -44, 53, 12,
    -3, 16, -37, 29, -10, 2, -31, -1, -29, -23, -42, -4, 49, 23, 20, 13,
    41, -3, -21, 4, 64, -34, 31, -21, -24, 11, 9, -15, 27, 30, -55, 18,
    -6, 31, 38, 36, 3, 50, 46, -4, 20, -44, 4, -2, 7, 21, -4, 5,
    -1, -12, 47, 20, 15, 12, 22, -1, -45, 57, 13, 6, -18, 4, 34, 127,
    5, -36, -23, 17, -23, -54, -21, 36, -34, -37, 21, 9, 40, 86, 21, -22,
    -63, 32, -42, 9, -55, -13, -13, -4, -33, -7, -17, -32, -9, -36, -17, -12,
    -37, 13, 21, 18, 30, -42, 59, 70, 84, -5, -30, -15, -5, -4, -24, -41,
    -34, 13, -32, 11, -22, 8, -2, -40, -7, -5, 9, -14, 8, -17, -19, -8,
    42, 7, -25, 48, 0, -17, -22, -43, 6, 13, -44, 46, -31, 11, -49, 16,
    -50, -1, -21, 29, 40, 68, 16, -25, 50, -26, -18, -23, 17, -16, -28, 15,
    -28, -10, -128, -38, -25, -38, 3, -4, 21, -5, 8, -12, 33, 8, -82, 37,
    -10, -28, 0, 6, 28, 15, 55, 20, 2, 15, 10, -7, 16, 5, -15, -12,
    5, 1, 3, 59, 15, 7, 18, 4, -47, 3, -11, 11, -40, -33, -10, -68,
    -5, -10, 46, 31, -5, 34, -3, -15, -25, 26, 43, 26, -2, 29, -36, -10,
    -48, 25, 4, 12, 41, 7, -23, -9, -46, -1, -86, -16, -52, 25, 18, 20,
    -30, -5, 28, 17, 6, 49, -54, 12, 33, -8, -22, -3, -45, 27, 16, 14,
    -3, 29, 1, 11, -10, -31, 21, -21, -44, -40, -49, -3, 44, 36, 32, 31,
    2, 6, -36, 31, 12, 15, 67, -44, -4, 29, -26, 5, -33, -33, -5, 25,
    7, 36, 60, -26, -13, -2, -5, -29, 10, 40, 11, -4, -21, 3, 2, -39,
    18, 37, 38, -17, -3, -35, -9, 1, 15, 9, 8, 12, 8, 10, -9, -9,
    -48, -22, 33, 44, 6, 7, 30, -5, 2, 0, -31, 25, 2, 1, 31, -14,
    39, -1, -7, 50, -21, 35, 29, 19, 25, 15, -4, -22, 60, -10, 72, -28,
    -3, -9, -54, 28, -20, 27, 19, 22, -32, -7, -5, 122, 34, 27, 16, 5,
    21, -21, 55, 41, 49, 14, -7, -49, 14, 13, 14, -22, -3, 3, 1, -14,
    -40, 22, 12, 21, -48, 10, -36, -75, -95, -33, -16, -11, 21, 27, 39, -54,
    -5, 18, -20, -95, -35, 19, -23, -83, 13, -54, -37, -24, -116, -84, 6, 4,
    -54, 31, 6, 52, 37, 37, 8, 5, 28, 9, 13, 37, 32, -71, -17, 28,
    -4, 10, 29, 34, 10, 53, -17, -43, 18, 54, 29, 19, 1, 11, -29, 19,
    -30, -27, 20, -24, -14, 12, -95, -128, -24, -55, -38, 11, 16, 63, 75, 48,
    45, -1, -4, 25, -38, 15, 14, 48, -13, -7, -9, 30, -30, 18, -5, 20,
    -66, -63, -25, -37, 12, 25, 20, 47, 21, -72, -4, 21, -5, -3, 1, -35,
    -1, -4, -34, -50, -42, -36, 21, -15, -18, -35, -19, 4, -3, 37, -43, -32,
    -10, -46, 8, 0, -3, -20, 38, -25, 19, 13, -16, -21, -29, -81, 31, -27,
    -65, -43, -12, 55, -23, 78, 0, -18, -4, 34, 49, 69, 9, -37, 12, 22,
    -61, -25, -33, 27, -37, -48, -43, -9, -36, -10, -74, 105, 58, 27, 22, 23,
    64, -73, 41, 16, 11, -51, -16, -5, -41, 59, 14, -13, -36, 52, -8, 29,
    51, 4, 32, -11, -82, -33, -5, 20, -45, -21, 8, 5, 38, 22, 42, -46,
    -47, 16, -40, -12, 7, 26, 45, -11, 20, 2, -33, -106, -96, -43, 104, -93,
    -29, -39, 3, 25, 20, 59, -38, -30, -30, 4, 67, -48, -10, -89, 0, -7,
    -4, 81, 16, 15, 13, 39, 9, 51, -26, 85, 73, -31, -36, -14, -57, -128,
    -7, -38, -38, 36, 37, -26, -73, -89, 82, -10, 56, -55, 25, -30, 121, 6,
    59, 50, -10, 68, 36, 27, 100, 23, -17, -50, 58, -15, 32, -9, -36, -13,
    -50, -52, 9, -58, -49, 45, 28, 58, -10, -79, -39, -14, -61, -50, -38, 4,
    -3, -13, -29, -10, -9, -10, 34, 7, 62, -55, 82, -38, -8, 42, -40, -47,
    -26, 12, 23, 52, -57, -28, 50, -42, -22, 41, 11, 14, 49, 76, -39, -59,
    -20, -36, 61, 35, 57, -18, -39, -62, -87, 18, 12, 50, -32, -18, 12, 16,
    -7, 56, -66, -40, 19, 17, 39, -11, -28, 42, 24, 32, 62, 6, -97, 7,
    61, 3, -35, -63, -46, 14, 41, -4, -16, -3, -9, -23, 17, -10, 24, -4,
    32, 34, 7, -2, -9, 26, 35, 28, -26, -15, 30, 55, -30, -24, 11, 8,
    40, -18, 30, -55, -40, -43, 38, 12, 33, 3, -2, 18, -13, -42, -53, -23,
    -20, -46, -19, 47, 22, -5, -69, -38, -82, -43, -127, -31, 24, 14, 42, -45,
    7, -40, -24, 21, 51, -4, -69, 32, 84, -25, 34, -48, -30, 56, 29, -41,
    -57, 17, -17, -28, -25, 43, -25, -18, -35, -25, 30, -87, -49, -104, 11, 34,
    -72, 34, 28, 49, 3, 29, -17, -28, 20, 13, 0, 9, -27, -9, -3, -10,
    29, 2, 15, 14, -27, -13, -11, -74, 23, 46, -33, 36, 18, -25, 42, -34,
    23, 23, -23, -24, 45, 36, -33, -26, 28, 57, 42, -29, -6, -6, 34, -20,
    -39, -22, 41, 26, -37, 10, 25, -23, -32, -4, -37, -51, 27, 10, -24, -18,
    -2, 11, 10, 40, -24, 36, -93, -74, -5, -38, 18, 23, -57, -30, -55, -32,
    36, 18, -9, -128, -65, -10, 35, -21, 11, 29, 6, -10, -10, -4, -70, 31,
    -15, 70, 61, 10, -32, -12, -25, -39, 39, 9, 3, -3, -34, -65, -38, -4,
    -47, -14, 0, -13, 11, 15, 1, 35, -10, 8, -23, 41, -19, 15, 6, 52,
    0, 15, 1, 44, 57, -37, 18, -15, -23, 22, -4, 69, -3, 3, -24, -63,
    -23, -40, -24, 64, -36, -3, -19, 15, -10, 13, -66, -114, 24, -45, -43, 10,
    -47, -40, -55, 8, 37, 5, -39, -62, 7, -24, -70, 9, -27, -17, 27, -1,
    -7, 9, 9, -28, -16, 29, -26, -23, -6, 29, 16, -4, 33, 4, 3, 0,
    3, -55, -76, 43, 18, -43, 7, -12, -95, -61, -16, -1, -14, 26, 20, -29,
    -20, -40, 21, 23, 28, 4, 6, -76, -117, 13, -5, -20, -70, -2, -16, -33,
    13, 18, -41, 25, 29, -3, 20, 21, -95, -13, -42, 29, 1, -74, 6, -17,
    41, 22, 23, 11, 20, 12, 1, 56, 9, -13, 5, -22, -6, -29, -45, 24,
    -78, -30, 16, 25, 9, -43, -76, -83, -55, -17, -19, 22, -128, -77, 51, 16,
    2, 29, -122, -108, 2, 19, 21, -20, 27, 10, 0, -26, -37, -15, -18, 3,
    -3, 8, -15, -25, 3, -26, -7, 0, 10, 0, 5, 37, 39, -62, 55, 90,
    48, 12, 22, 25, 18, 45, -4, 4, 35, 55, 29, 4, -103, -60, 27, -22,
    -34, 1, -34, 55, 49, 18, -23, -38, 39, 21, -31, 57, -48, -124, -33, 59,
    54, -4, -21, 13, -37, -3, -10, -22, -58, 0, -104, -53, -25, 52, 63, -27,
    1, -10, -38, -25, -48, -43, 11, 14, 70, -6, -9, -57, 61, 29, 56, -123,
    -60, 73, -16, 27, -29, 35, -26, -26, -20, -1, 67, -22, -34, -46, -12, -16,
    -5, -46, 15, 57, 63, 38, -29, 13, -61, 5, 38, 6, -14, 13, -37, 36,
    -21, -40, -4, 38, 52, 40, -68, -30, 20, -10, -30, -33, -60, 7, 55, 4,
    -15, -11, 15, 12, 12, -4, -35, 25, 20, -14, 7, -21, 23, -38, -103, 28,
    19, -1, 44, 16, -24, -39, 20, -37, 20, -38, 4, -20, -22, -4, -1, -66,
    -7, -2, -13, -80, 53, -11, 46, -19, 8, -9, 15, -37, -9, -6, 30, -17,
    5, 40, 0, 30, 4, -13, -9, 3, -31, -18, -11, 25, 34, -28, 34, 11,
    -8, -113, 10, -10, 30, 41, 28, 14, 1, -11, 8, 7, 2, 18, 20, -26,
    3, 14, 4, 15, -18, 6, 43, 8, 11, 12, 24, -9, -25, 13, 36, -30,
    -14, -68, 35, -41, -22, 15, 43, 25, -12, 12, -9, -5, -43, 1, 0, -33,
    11, 1, 36, 4, 47, -4, 19, -43, -4, 39, -59, 11, 29, 16, 13, 3,
    16, 3, -13, -15, 15, -54, -18, -11, -12, -7, 2, -20, -18, 4, -39, -22,
    -11, -22, 30, -4, 24, -6, -68, 12, 8, -2, -11, -57, -35, 1, 32, -16,
    66, 28, -5, -5, -7, -34, 18, 18, 16, 4, -24, -13, 34, -17, -29, -10,
    -31, 25, 8, -22, 27, -3, 11, -53, 57, -128, -65, 11, 20, -2, -22, -50,
    23, -25, -16, -28, 1, -31, 15, -31, 38, -7, 17, 17, -19, -35, -45, -4,
    -28, 27, 11, 25, -61, -34, -2, -31, -10, 56, 9, -34, -6, -33, 2, -3,
    23, 51, 49, -18, -14, 20, 82, -60, 11, -29, 43, -40, 42, -18, 27, -30,
    50, -57, 62, 18, -38, 64, 34, -32, 14, -9, 12, 20, -11, 30, -128, -59,
    15, -49, 42, -9, 104, 55, 20, 6, 13, -8, -88, 52, 14, -38, -13, -46,
    -25, 5, -21, -107, -48, 11, 82, 65, 52, 27, 42, -8, -45, -58, 16, 26,
    31, -18, 74, 68, 9, -38, -56, -34, -14, -10, 52, -68, -87, -102, -65, 36,
    -45, -24, 65, 59, 44, 52, -18, 52, -52, 36, 30, -65, -56, -2, -3, 4,
    6, 45, 9, 54, -6, -45, 22, -32, 36, 37, -31, 23, -22, -7, 16, -111,
    -61, 14, -52, 73, 41, -74, -55, -82, -12, -61, 54, 90, -79, -18, 8, -55,
    -44, -18, -23, 44, 0, -57, 10, -12, -47, -30, -13, -57, 38, 49, -11, -21,
    56, -10, 54, -5, 53, -12, -72, 15, -33, -30, 22, -45, -114, -24, -35, -4,
    4, -9, -41, -5, 57, -1, -41, 34, -37, -18, -57, 23, 14, -63, 29, 47,
    9, -7, -53, -52, 99, -10, 41, 62, 59, -20, 24, 16, -5, 25, 42, 79,
    -30, -44, 8, -8, -75, 7, -14, 86, 10, 46, -51, 49, 88, 18, 40, 33,
    -60, 47, 14, 57, -8, 11, -54, -43, -100, 33, -54, 6, -17, 23, 49, -7,
    -16, 50, 21, -111, -35, 12, 28, -46, -60, -9, 27, -27, -24, 61, 72, -2,
    -57, 23, -30, 25, -53, -34, -11, 32, -7, 59, -45, -55, 95, -22, 37, -39,
    36, -27, 15, -50, 8, 70, -6, 11, 28, -23, -90, -31, -44, 27, 48, 42,
    -67, -48, -22, 63, 2, -13, -22, 14, -3, 26, 57, 70, 5, -124, -4, 13,
    24, 40, 37, -64, -7, 23, 56, 29, -4, 110, -31, -33, -8, -41, -43, -37,
    45, -44, 34, 38, 23, 16, -56, -40, 19, -23, -10, 26, 25, 2, -67, -20,
    -43, 32, -31, -10, -127, -35, -36, 8, 58, -59, -62, 38, 8, 10, -57, -29,
    -116, -24, -61, 41, 19, -20, 64, 60, 62, -7, -60, -51, 16, 13, 56, -87,
    -44, -26, 50, 24, 12, -17, -77, 56, 48, 51, 61, -38, 40, 56, -38, -10,
    6, -10, -50, -41, -29, -6, -37, -3, -47, 52, 3, 22, 65, -88, -19, -121,
    41, -12, 1, 27, 18, 31, -10, -39, -62, -13, 6, -70, -10, -28, 11, -51,
    7, -93, 5, 15, -22, 0, 32, 8, 2, -15, -16, -69, 16, -37, 58, 18,
    -11, 27, 9, 33, -18, 13, -26, 7, -11, 24, 8, 27, 1, -7, -33, 13,
    -11, -20, 7, -34, 15, 37, -45, -9, -64, 46, 0, -53, 21, -9, 7, 13,
    17, -10, -24, -100, -71, -13, -26, 37, 3, 6, -17, 23, 3, -7, -52, 3,
    40, 6, 19, -12, -33, -27, 18, -13, -35, -7, 5, -1, -22, -32, 0, 9,
    15, 11, 4, -15, 18, 3, 30, -19, -39, 3, 11, 15, 2, -10, -2, 9,
    26, -16, 8, -10, 19, -14, -6, 18, 7, -5, -20, -34, -71, -57, 21, 27,
    3, 1, -33, -32, 44, 40, 29, 4, -1, 0, -2, -33, 21, 17, -5, 20,
    12, 20, 3, -7, 26, -17, -14, -49, 23, 50, 32, -1, 24, -19, -36, 29,
    31, -18, 10, -1, -16, 27, 12, -32, -11, -127, -33, -7, 18, -2, -28, -31,
    -74, -32, -15, -23, 13, 10, -5, -48, -12, 30, 1, 27, 12, 28, 0, -22,
    -23, -10, 22, -22, -45, -13, 34, 87, 45, -40, -45, 39, 16, -25, -25, 40,
    0, -42, 4, -45, -43, -33, -70, -128, 13, -38, -36, 43, -19, 5, 25, 22,
    0, -99, -79, -96, 40, 52, 54, -39, 55, 39, -82, -2, 8, 2, -65, 80,
    51, 44, 20, 16, -36, -34, 25, -51, 39, 63, 17, 38, -48, 42, 55, -35,
    30, 65, 18, 9, 53, 23, 1, 14, -17, 52, -12, 21, -33, 70, 6, 59,
    -20, 56, 39, -35, -17, -27, 1, -37, -2, -60, -10, -47, 8, -4, -19, -76,
    35, -14, -31, 12, -40, 21, 4, -26, -26, 31, 42, 16, 45, 14, 26, -29,
    25, -50, -10, 1, 18, -23, 15, 6, -64, 17, 2, 21, 37, 66, 16, -31,
    -73, 30, 30, 27, -3, -9, -8, -19, 32, -60, 0, -6, 15, 0, -61, -37,
    -20, -39, -21, -58, -21, -15, 6, -41, -1, -56, -35, -36, 44, 8, 78, -44,
    36, 2, 33, -9, 31, -16, -24, -24, 14, 52, -6, 42, 14, 33, -5, -42,
    71, -40, 39, 41, -72, 5, -40, -101, -27, -41, -9, -65, -11, 23, -8, 23,
    -78, -1, -17, 43, -1, -3, 8, -22, 43, 46, 47, -10, 20, -55, 33, 65,
    33, 24, -42, 68, 3, 28, 5, 21, -9, 13, 39, 86, 52, 32, 9, 92,
    10, 13, 42, 26, -48, 0, 39, 12, -33, -7, 20, 21, -49, 51, 13, 71,
    16, 36, 16, -33, 69, 29, -13, -29, 75, 7, -128, -18, -19, 24, 43, 51,
    55, 10, -21, -86, 72, 104, 60, -35, -8, -43, 8, 18, 50, 26, 65, -25,
    -57, -41, 61, 76, -14, 55, -10, 22, -24, -19, 77, 9, 9, -23, -87, -58,
    -45, -22, -15, -37, -49, 18, 12, 50, 12, 60, -6, 11, 14, -47, -33, 8,
    -2, 1, 1, -55, -18, -16, 0, -89, 25, -14, -24, -118, 42, 44, 70, 59,
    -18, 46, -94, 72, -38, 16, -68, 22, 15, -12, -32, -24, 29, 27, -14, -18,
    -47, -70, 32, -41, -92, 11, -11, 56, -71, -10, -57, 17, 13, 1, 1, -48,
    -4, -22, -43, -44, -10, -27, 6, 36, 103, 22, 31, -38, 40, 22, -80, -56,
    45, 19, 12, 45, -31, 37, 45, -24, 46, -29, 9, -46, -25, -10, -44, -37,
    -37, 15, -38, -80, 15, 20, 18, 4, -60, 17, 26, 18, 8, 34, 15, -30,
    -29, -18, 3, 35, 11, -14, 10, 1, 10, -8, -15, 1, 13, 0, 34, 6,
    -2, -15, 35, 12, 17, 22, -21, -46, -41, -14, -8, 4, 6, -11, 10, -66,
    5, 24, -34, -2, 14, -21, 0, -35, -63, -14, -13, -16, 0, 9, -35, -50,
    -57, 0, -46, -37, -98, 14, -10, 5, 10, -2, 21, -66, -31, -116, 42, -22,
    -37, 20, 44, 34, 16, -40, 4, -21, 26, 1, -3, 30, -61, -31, -13, 37,
    47, -8, 35, -44, -10, 5, 13, 16, 18, 42, 22, 16, 2, -15, 32, -9,
    8, 41, 26, -26, 35, -16, -83, -40, 17, 31, -32, 46, -65, -69, 40, 68,
    55, 31, -16, 35, 13, -26, 0, 15, -1, -30, -17, 8, -24, -25, -29, 19,
    -32, -30, 4, -25, -23, 49, 36, -14, 32, -128, -27, -19, 28, -16, -4, 32,
    31, 29, 31, 18, 13, -43, 24, 23, -5, 18, 27, -24, 23, 8, -20, -28,
    -9, -2, 9, -6, 16, -20, -9, 21, 6, 21, -43, -27, -34, 28, 38, -5,
    -7, 11, -3, 24, -1, 28, 56, -8, 41, 46, 55, -33, -45, 71, 0, -8,
    -11, 6, 104, -54, -23, -74, -28, -36, -5, -3, 26, 25, -28, 11, 58, -33,
    98, -103, -57, -28, -6, 70, 2, 2, -8, 10, 3, -18, -46, -127, 30, 3,
    -65, -29, 32, -22, -23, -25, 110, 63, 66, 11, -24, -5, 40, 59, -31, 45,
    44, -5, 91, 88, -9, -31, 51, -42, 15, -35, -12, -14, -56, 0, -22, -99,
    -95, 22, 78, 35, 82, 7, 33, 2, -61, -25, -18, -64, -28, 50, -57, 17,
    -82, -25, -57, 47, 31, 33, 67, -38, 15, -19, -42, -55, -14, -14, 9, 96,
    34, 17, -13, -31, -35, 22, -80, -36, 37, -42, 56, 70, -21, -73, -9, 79,
    -1, 18, 79, 72, -17, -60, 5, 72, 3, -76, -34, 18, 41, -57, -54, 33,
    51, -58, -55, -30, -10, 24, -2, 22, -97, -42, 44, 53, -73, -4, 27, 20,
    63, 36, -26, -49, 15, 3, 26, -70, 22, 25, 34, -55, 33, 7, 59, 26,
    62, -23, -17, 2, 75, -20, -21, 30, 35, -88, 52, 23, 5, 34, -23, 84,
    -54, -46, -46, -55, 53, -9, -79, -87, -127, 12, 25, 7, -4, -32, 0, 57,
    14, 36, 43, -27, -24, -38, -6, -23, 0, 16, 2, 3, 6, 4, 45, 24,
    53, 40, -5, 17, -14, -50, 1, -62, 29, 49, -11, 15, 39, 6, 27, -17,
    22, -14, 15, -10, 32, 26, -96, -98, -64, -43, 33, -8, -71, 32, 61, -4,
    -25, -24, -15, -62, -69, 16, 88, -5, -10, -34, 1, 26, 36, 24, 18, 26,
    -21, -44, -40, -27, -11, 11, -35, -23, -4, -10, -75, -79, -44, -81, 32, 34,
    46, 25, -12, -50, -3, 3, 45, -13, 12, 16, 46, -38, -20, 22, 14, -37,
    54, -12, -36, -46, 25, -13, 3, 26, 10, -33, -36, -3, -48, -108, -29, 43,
    69, -7, -4, 14, -35, 19, 25, -47, -8, -27, -21, -6, -24, 6, -41, 8,
    -12, -29, 54, -31, -9, 22, -14, -11, 16, -40, -30, -9, 19, 8, 3, -43,
    33, -42, 43, 15, 1, 17, -10, 15, 100, 8, 28, -39, 5, -16, -43, -34,
    -36, 40, 14, 2, 120, -47, -6, 42, -20, -19, -48, -44, -22, -37, 55, 27,
    -40, 6, 2, 5, -16, 29, 71, 62, 37, 25, -2, 10, 52, -45, -9, 12,
    -18, -35, -34, 61, 21, -16, -11, -38, -14, -41, -29, -37, 39, -16, 7, 15,
    -2, -59, -3, -66, 0, 50, -13, -51, 32, -9, -2, 6, 7, -21, -43, 38,
    -56, -39, -21, -27, -32, -16, -9, 4, 33, 78, -25, -11, 56, -30, 79, 21,
    4, -41, 37, 11, 34, 14, -40, 55, -36, 11, -7, -30, -3, 13, -3, -16,
    -20, 0, 46, 47, -17, -45, -8, -15, -36, -55, 17, -7, -24, 3, 1, -43,
    22, -16, 44, -6, -14, 37, -5, -22, 28, 49, 24, 49, 2, -4, -38, -24,
    32, 55, -60, -51, 11, -35, 27, 41, 10, 12, -18, -39, 6, 6, -31, 23,
    -109, 61, 17, -10, -39, 13, -21, 37, 40, 25, -68, 13, -50, -21, -28, 26,
    -128, 25, 8, 6, -17, -1, 59, 13, 59, -25, 29, 35, 82, 15, -4, -27,
    6, 44, 18, -18, 20, -44, -40, -23, 43, 22, 53, -15, -54, -1, -22, -9,
    44, -87, -36, 11, -57, 63, 19, -33, 29, -15, -9, -34, 38, 7, -42, -98,
    -99, -25, -6, -28, -50, 10, -46, 9, -82, -44, -45, -24, -19, -17, -34, 50,
    11, -32, -2, -52, -14, 48, 64, 35, 10, -3, 54, 22, 36, 33, 25, -12,
    79, -24, 5, -31, -24, -46, -70, -7, 52, 18, 53, -13, 8, 30, 61, 27,
    19, 38, 36, 28, 19, -15, -76, -73, 16, 53, 39, 54, -13, -101, 56, 26,
    34, 33, 29, -65, -86, -8, 51, 43, -29, 3, -34, -51, -62, -1, 17, -12,
    -37, -18, -67, -24, 51, 43, -29, 15, -1, 13, 11, -88, -2, 45, -43, 32,
    50, 71, 29, 43, -23, -54, 32, -61, -2, -77, 16, 14, -35, 43, -19, 17,
    -45, -36, 48, -2, -11, -11, -5, -77, 21, 12, -29, 54, 3, 0, 69, 25,
    -33, -62, -64, -55, -6, 41, -54, -14, -58, 18, -4, 37, 15, 57, 51, 31,
    16, 46, -4, -9, -54, 28, -49, -115, -68, -4, 42, -19, -19, -19, 32, 16,
    19, -15, -87, -20, -128, -36, 45, 10, -20, 41, 27, -27, 45, 52, -59, -24,
    -22, 20, -38, 29, -74, -50, -75, -24, 3, -21, 38, 35, -41, 73, 9, -20,
    15, -8, -17, 14, 35, 49, -22, -50, -1, 8, 11, -37, -128, -54, -35, 27,
    21, -23, 29, -41, -24, -36, -24, 47, -28, 4, -26, 25, 36, 33, -25, -34,
    14, -13, 21, -28, -28, -2, -7, -2, 27, 32, -24, -16, 21, 34, -37, 32,
    2, -30, 30, 32, -95, -60, 45, -29, -37, -27, -15, 67, -67, -19, 39, 14,
    0, 42, 46, -26, 45, 10, -9, -78, -45, -9, -3, -30, -59, -24, -60, -38,
    73, -86, -3, -3, -16, 3, -42, 0, -85, -54, -54, -28, -11, 9, -49, 43,
    -23, 19, 35, -4, -8, 57, 59, -21, 56, -25, 74, 14, -37, 13, 57, -108,
    -46, 17, 35, 9, -13, 0, 27, -39, 55, -26, -31, -24, -16, -41, 73, -14,
    -88, -13, -57, -12, 6, 54, 19, -28, 6, 50, 38, -36, -31, -13, 12, 44,
    21, -3, -6, -9, -39, 7, -30, -5, -20, 27, -44, -9, -39, -64, -52, 21,
    -42, -25, 32, -26, -34, -30, 32, -6, -10, -10, 14, -7, 21, 33, -5, 20,
    4, 13, -51, -38, 38, 29, -35, 7, 24, 53, -3, 12, -3, 15, -14, 32,
    35, 53, 16, -91, -42, -34, -16, -47, -62, -7, -16, 29, -23, -1, 53, 50,
    1, -14, 54, 36, -33, -18, 13, -31, -9, 33, 21, -15, 37, 35, -128, -22,
    -20, -1, 26, 27, -102, -31, -27, -20, -30, 38, 26, -7, 38, -16, 0, -87,
    -6, -20, -16, 0, 5, 74, 27, 42, 26, 23, -4, 19, -103, -13, -20, 43,
    -28, -60, -5, 16, 14, -51, 3, -43, -30, 8, -58, -38, -75, -55, -32, -44,
    -8, -77, -9, 25, -22, 13, -33, -45, 16, 10, 11, 12, -44, -52, -5, 35,
    14, -39, -83, -2, -34, -22, 5, -48, 16, -15, -7, -6, 47, -8, 28, -94,
    -6, 68, -28, 10, 6, -18, -76, -5, 54, 22, 41, -26, -3, -70, 10, 13,
    -21, 24, 21, -16, -83, 6, -62, -27, 43, 10, -36, -29, -32, -9, 30, 17,
    -30, 25, 15, 5, 6, 45, -46, -27, -22, -18, -101, -27, -40, 47, -32, -15,
    4, 54, 12, -20, -19, -14, 37, 18, -40, 22, -13, 24, -32, -77, -3, 68,
    8, 19, -27, -20, 82, 20, 38, 80, 46, -56, 11, -16, -12, -33, -19, -16,
    -4, 20, -42, 17, 38, -45, -19, -57, 24, -15, -66, 31, 62, 28, -59, -17,
    12, 2, -37, 92, -50, 33, 12, 39, 21, 26, 29, 85, 75, 18, 71, -1,
    32, 35, 2, -5, -16, -89, -40, 94, 6, -56, 11, -36, -39, -25, -118, -56,
    -12, 8, -25, 53, -1, 7, 35, -77, -40, -81, -24, -7, 81, 9, 4, -42,
    -47, 11, -82, -41, -91, 11, -10, 21, 2, -51, 45, -12, -39, -28, 40, 11,
    -102, 68, -34, -127, 4, 3, 66, -41, -16, 25, -22, -34, -61, -37, 19, -78,
    32, 35, 125, -28, -40, -29, -11, -57, -83, -11, -6, -53, -34, 16, -64, 102,
    1, 61, -41, -7, 13, 51, 2, -24, 48, 55, 46, -3, -16, 54, 19, -23,
    26, 55, 56, -50, 9, 32, -31, -70, -67, -16, -2, 18, -10, 20, 27, 4,
    37, -19, 49, -57, 8, -18, 69, 45, 12, -1, 36, -15, 32, 39, -4, -17,
    42, -37, 9, 4, -47, 25, 23, 53, 35, -2, 18, 26, -2, -17, -2, -85,
    -72, 65, 23, -33, -58, 70, 28, 44, -13, -8, -56, 1, -56, -1, 37, 2,
    6, 14, 17, -33, -13, 17, -96, 13, -7, -2, -5, -7, 3, 20, 20, -12,
    -7, 9, 23, -14, 14, -26, -19, -29, 1, 16, -5, 32, -29, 17, 28, 7,
    22, 70, -45, 12, 19, 25, 24, 13, 2, -14, -8, 4, 2, -7, 25, 4,
    -3, -12, -8, -5, 20, 3, -128, 10, -8, 13, -7, 14, 10, 32, 9, -4,
    -14, -17, -49, -32, -17, 22, -2, 9, -18, -17, -4, -50, -53, -56, 36, 12,
    -2, 4, 6, 12, 7, -5, -1, -19, 9, 4, 28, 10, 18, -11, 1, -12,
    -5, -2, 18, 5, -4, 5, 32, 9, 9, 28, -16, -4, 18, 6, -14, 2,
    11, 4, 4, -9, -2, -18, -13, -3, 23, -15, -4, -15, -11, -11, 4, -9,
    4, 0, 3, -8, -16, -33, 28, 18, 24, -4, -1, -10, 2, -22, -14, -10,
    -19, -14, 15, -13, 5, 10, 8, 0, 35, -24, -39, -30, -4, 13, 5, 0,
    -6, -6, 22, -9, -5, -17, -22, -13, 4, 9, 10, -18, -9, -15, -55, -15,
    -21, -3, -7, 5, -36, -68, -31, -28, -43, -22, -13, 15, -19, 27, -9, 12,
    52, -20, -122, 52, -84, 6, -6, 45, 37, 31, 22, 8, 76, -53, 18, 2,
    -21, -60, 59, 5, 2, 5, 67, 2, -72, 40, 12, 9, 43, 67, 27, 25,
    -23, -48, 9, -70, -1, -17, -6, -118, 26, -2, -24, 52, -9, 25, 77, 36,
    -55, 6, -36, -23, -36, -52, -42, -17, 27, 16, -13, -13, 40, 11, -20, 40,
    46, 56, -92, -95, -16, 66, 50, -36, 41, -13, -13, 24, 35, 46, 41, -14,
    -14, 38, -9, 85, -74, -62, 4, -45, 21, -43, 39, 66, 24, 20, -62, 35,
    8, 23, -54, 20, 33, 21, 33, -42, -7, 61, 54, 81, -20, -23, 35, -1,
    -14, 3, 16, 35, 45, -2, 14, 22, -3, -96, -47, -94, 20, 52, -1, -111,
    -114, -25, -87, 32, 43, 6, -128, 35, -14, -68, -88, 52, -31, -44, 57, -28,
    22, 29, -11, 3, 65, -17, 93, -3, 23, 49, 80, -44, -41, 30, 6, -83,
    13, -29, 27, -19, 13, -60, 23, 0, 15, 53, -6, -35, 51, -9, 7, 13,
    23, 73, -75, 46, -83, -9, 9, -27, 28, 25, -38, 35, -41, -40, -42, -88,
    5, 40, 2, -68, -13, 105, 33, -57, -62, -37, -54, -20, -86, 38, 4, 5,
    -27, -60, 45, 41, 43, -62, 10, -64, -22, -36, -12, -14, 69, 59, -39, 9,
    32, -27, -39, 5, -47, 54, 1, -49, 54, 23, 12, 39, 8, -25, -1, 68,
    22, -18, -52, -28, 7, 26, 83, -8, 33, 19, 4, -27, -128, -61, 30, 18,
    -1, 35, 92, -4, 62, 19, 13, 54, -42, -64, -76, -29, 40, 15, 38, -49,
    51, -10, 66, -56, 68, 42, 63, -19, -75, -69, 13, 16, -1, -27, 21, 7,
    -73, -6, 1, -56, 31, 48, 50, -47, 54, -41, 71, 47, 32, 46, -17, -79,
    23, -44, 47, -13, -45, -26, -37, 48, 53, 29, 42, -44, -21, -3, 8, -31,
    -64, -61, 23, -5, -34, -8, -50, -83, -25, 21, 37, 12, 11, -18, 25, -61,
    4, 14, -43, 43, 44, -53, -116, -82, -1, 66, 49, -3, 11, 29, -81, 27,
    2, -21, -75, -17, -16, 41, -9, 42, -50, -75, -56, -38, 55, -24, 64, 0,
    35, -46, 36, 47, 61, 21, 73, 21, -55, 11, -40, -21, -2, -62, 10, -32,
    -23, -55, 20, -8, 6, 40, -10, 39, -55, 9, -13, -62, -75, 10, -1, 25,
    -39, -127, -13, 1, 21, 26, 19, -13, 52, 39, 7, 28, 18, -81, 9, -13,
    49, -8, -2, 20, -68, -4, -103, 24, 52, 24, -10, 13, 27, 26, 3, 10,
    -3, 7, -39, -22, -3, 4, -37, -53, -48, -63, 12, -119, -35, -23, 14, -46,
    4, 0, 34, -63, 24, 24, 9, -24, 3, 15, -25, 1, 32, 8, -30, -42,
    24, -128, -59, -30, -49, -34, 4, -121, -87, -33, 3, -32, -75, 16, -4, 12,
    -11, -37, 50, -5, 17, -23, -7, -1, -17, -30, -20, 12, -38, 30, -23, -40,
    8, 1, 5, -8, -16, -5, 53, 34, 17, 1, 54, -40, 36, 8, -80, 14,
    16, 6, 19, -22, -9, 5, -41, -28, 14, 14, -11, -30, -32, 22, -23, 2,
    38, -6, -34, -67, -36, -113, -54, -49, -49, 81, -24, -28, 30, -23, -113, 4,
    -23, -21, -40, -29, 11, -14, 7, -15, 7, -51, 35, 8, 17, -8, 30, -25,
    -13, -82, -7, -15, -17, 46, 41, -7, 46, 48, 31, 39, 81, -95, 20, 37
};


static const int32_t res2_b2[64] = {
    -26, -71, -81, -120, 48, -18, -21, -98, -74, 58, 32, -34, 29, 32, 29, -57,
    -38, -10, 34, -61, -44, -18, -37, 17, 30, -63, 19, -8, -5, 41, -28, -151,
    -98, -20, -35, 19, -49, -18, 22, -13, 30, -118, -29, -13, -6, -15, -2, 84,
    -130, -34, 30, 26, -48, -57, 15, -32, 10, -34, 29, -67, -20, -44, -66, 38
};


static const int32_t res2_m2[64] = {
    1434294907, 1328030859, 1083909308, 1263249682, 1623872603, 1374093232, 1561203709, 1239748636, 1393339613, 2143961319, 1379134389, 1959708260, 1766714809, 1476447895, 1095176937, 1082273028,
    1211066239, 1752271959, 1254302516, 1585124398, 1841381840, 1412524197, 2128849478, 1284391537, 1188723407, 1246982720, 1305829815, 1549661976, 1804201553, 1589457554, 1453015585, 2082363897,
    1151227755, 1211309960, 1137616501, 1132726885, 1711957149, 1557149628, 1927969549, 1375124288, 1880170181, 1744019009, 1154153816, 1454561935, 1695055705, 1437906182, 1974581913, 2065596365,
    2109233061, 1147403798, 1200339129, 1115456812, 1690164402, 2100111941, 1474294070, 1343065898, 1193806481, 1482602254, 1376054161, 1159740181, 1815667235, 2133727841, 1080396966, 1716797627
};


static const int32_t res2_s2[64] = {
    8, 8, 8, 8, 8, 8, 7, 8, 8, 9, 8, 8, 8, 8, 8, 8,
    8, 9, 8, 8, 8, 8, 8, 7, 8, 8, 8, 8, 8, 8, 8, 9,
    8, 7, 7, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 9,
    9, 7, 8, 8, 8, 9, 8, 8, 8, 8, 8, 8, 7, 9, 8, 8
};


static const int32_t res2_zw2[64] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
# 9 "../src/cnn_common_stage_hls.cpp" 2
# 1 "../src/../include/cnn_qparams.h" 1
# 10 "../src/cnn_common_stage_hls.cpp" 2

extern "C" {

# 1 "../src/../layers/stem.h" 1





void stem_forward(
    const uint8_t *input,
    uint8_t *output,

    const int8_t *conv_weight,
    const int32_t *conv_bias,
    const int32_t *conv_multiplier,
    const int32_t *conv_shift,
    const int32_t *conv_weight_zp,

    int32_t conv_Zx,
    int32_t conv_Zy,
    int32_t relu_Zy
);
# 13 "../src/cnn_common_stage_hls.cpp" 2
# 1 "../src/../layers/resblock.h" 1





void resblock_forward(
    const uint8_t *input,
    uint8_t *output,

    uint8_t *buf1,
    uint8_t *buf2,

    const int8_t *conv1_weight,
    const int32_t *conv1_bias,
    const int32_t *conv1_multiplier,
    const int32_t *conv1_shift,
    const int32_t *conv1_weight_zp,

    const int8_t *conv2_weight,
    const int32_t *conv2_bias,
    const int32_t *conv2_multiplier,
    const int32_t *conv2_shift,
    const int32_t *conv2_weight_zp,

    int32_t conv1_Zx,
    int32_t conv1_Zy,
    int32_t relu1_Zy,

    int32_t conv2_Zx,
    int32_t conv2_Zy,

    float S_main,
    float S_skip,
    float S_add,
    int32_t Z_main,
    int32_t Z_skip,
    int32_t Z_add,

    int32_t relu_Zy
);
# 14 "../src/cnn_common_stage_hls.cpp" 2
# 1 "../src/../layers/downsample.h" 1





void downsample_forward(
    const uint8_t *input,
    uint8_t *output,

    const int8_t *weight,
    const int32_t *bias,
    const int32_t *multiplier,
    const int32_t *shift,
    const int32_t *weight_zp,

    int32_t conv_Zx,
    int32_t conv_Zy,
    int32_t relu_Zy
);
# 15 "../src/cnn_common_stage_hls.cpp" 2
# 1 "../src/../layers/resblock2.h" 1





void resblock2_forward(
    const uint8_t *input,
    uint8_t *output,

    uint8_t *buf1,
    uint8_t *buf2,

    const int8_t *conv1_weight,
    const int32_t *conv1_bias,
    const int32_t *conv1_multiplier,
    const int32_t *conv1_shift,
    const int32_t *conv1_weight_zp,

    const int8_t *conv2_weight,
    const int32_t *conv2_bias,
    const int32_t *conv2_multiplier,
    const int32_t *conv2_shift,
    const int32_t *conv2_weight_zp,

    int32_t conv1_Zx,
    int32_t conv1_Zy,
    int32_t res2_relu1_Zy,
    int32_t conv2_Zx,
    int32_t conv2_Zy,

    float S_main,
    float S_skip,
    float S_add,

    int32_t Z_main,
    int32_t Z_skip,
    int32_t Z_add,

    int32_t relu_Zy
);
# 16 "../src/cnn_common_stage_hls.cpp" 2
}



static void read_from_axi(
    volatile uint8_t *src,
    uint8_t *dst,
    int size
) {
READ_AXI_LOOP:
    for (int i = 0; i < size; i++) {
#pragma HLS LOOP_TRIPCOUNT min=320 max=5120
 dst[i] = src[i];
    }
}

static void write_to_axi(
    volatile uint8_t *dst,
    const uint8_t *src,
    int size
) {
WRITE_AXI_LOOP:
    for (int i = 0; i < size; i++) {
#pragma HLS LOOP_TRIPCOUNT min=5120 max=5120
 dst[i] = src[i];
    }
}

extern "C" __attribute__((sdx_kernel("cnn_common_stage_hls", 0))) void cnn_common_stage_hls(
    volatile uint8_t *input_r,
    volatile uint8_t *output_r,
    int stage_id
) {
#line 22 "D:/Thesis/workspaces/model-in-hls/vitis_hls_prj/cnn_common_hls/solution1/csynth.tcl"
#pragma HLSDIRECTIVE TOP name=cnn_common_stage_hls
# 48 "../src/cnn_common_stage_hls.cpp"

#line 6 "D:/Thesis/workspaces/model-in-hls/vitis_hls_prj/cnn_common_hls/solution1/directives.tcl"
#pragma HLSDIRECTIVE TOP name=cnn_common_stage_hls
# 48 "../src/cnn_common_stage_hls.cpp"

#pragma HLS INTERFACE m_axi port=input_r offset=slave bundle=gmem depth=5120
#pragma HLS INTERFACE m_axi port=output_r offset=slave bundle=gmem depth=5120

#pragma HLS INTERFACE s_axilite port=input_r bundle=control
#pragma HLS INTERFACE s_axilite port=output_r bundle=control
#pragma HLS INTERFACE s_axilite port=stage_id bundle=control
#pragma HLS INTERFACE s_axilite port=return bundle=control

 static uint8_t in_buf[(64 * 80)];
    static uint8_t out_buf[(64 * 80)];

    static uint8_t tmp1[(64 * 80)];
    static uint8_t tmp2[(64 * 80)];

    static uint8_t scratch1[(64 * 80)];
    static uint8_t scratch2[(64 * 80)];

    if (stage_id == 0) {
        read_from_axi(input_r, in_buf, 320);

        stem_forward(
            in_buf,
            out_buf,

            stem_w,
            stem_b,
            stem_m,
            stem_s,
            stem_zw,

            (52),
            (67),
            (67)
        );

        write_to_axi(output_r, out_buf, (32 * 160));
    }
    else if (stage_id == 1) {
        read_from_axi(input_r, in_buf, (32 * 160));

        resblock_forward(
            in_buf,
            out_buf,

            scratch1,
            scratch2,

            res1_w1,
            res1_b1,
            res1_m1,
            res1_s1,
            res1_zw1,

            res1_w2,
            res1_b2,
            res1_m2,
            res1_s2,
            res1_zw2,

            (67),
            (79),
            (79),

            (79),
            (48),

            (0.208052218f),
            (0.1949044615f),
            (0.2668166757f),

            (48),
            (67),
            (37),

            (37)
        );

        write_to_axi(output_r, out_buf, (32 * 160));
    }
    else if (stage_id == 2) {
        read_from_axi(input_r, in_buf, (32 * 160));

        downsample_forward(
            in_buf,
            out_buf,

            down_w,
            down_b,
            down_m,
            down_s,
            down_zw,

            (37),
            (77),
            (77)
        );

        write_to_axi(output_r, out_buf, (64 * 80));
    }
    else if (stage_id == 3) {
        read_from_axi(input_r, in_buf, (64 * 80));

        resblock2_forward(
            in_buf,
            out_buf,

            scratch1,
            scratch2,

            res2_w1,
            res2_b1,
            res2_m1,
            res2_s1,
            res2_zw1,

            res2_w2,
            res2_b2,
            res2_m2,
            res2_s2,
            res2_zw2,

            (77),
            (86),
            (86),

            (86),
            (90),

            (0.4086050689f),
            (0.4214313626f),
            (0.4885095954f),

            (90),
            (77),
            (71),

            (71)
        );

        write_to_axi(output_r, out_buf, (64 * 80));
    }
    else if (stage_id == 4) {
        read_from_axi(input_r, in_buf, 320);

        stem_forward(
            in_buf,
            tmp1,

            stem_w,
            stem_b,
            stem_m,
            stem_s,
            stem_zw,

            (52),
            (67),
            (67)
        );

        resblock_forward(
            tmp1,
            tmp2,

            scratch1,
            scratch2,

            res1_w1,
            res1_b1,
            res1_m1,
            res1_s1,
            res1_zw1,

            res1_w2,
            res1_b2,
            res1_m2,
            res1_s2,
            res1_zw2,

            (67),
            (79),
            (79),

            (79),
            (48),

            (0.208052218f),
            (0.1949044615f),
            (0.2668166757f),

            (48),
            (67),
            (37),

            (37)
        );

        downsample_forward(
            tmp2,
            tmp1,

            down_w,
            down_b,
            down_m,
            down_s,
            down_zw,

            (37),
            (77),
            (77)
        );

        resblock2_forward(
            tmp1,
            out_buf,

            scratch1,
            scratch2,

            res2_w1,
            res2_b1,
            res2_m1,
            res2_s1,
            res2_zw1,

            res2_w2,
            res2_b2,
            res2_m2,
            res2_s2,
            res2_zw2,

            (77),
            (86),
            (86),

            (86),
            (90),

            (0.4086050689f),
            (0.4214313626f),
            (0.4885095954f),

            (90),
            (77),
            (71),

            (71)
        );

        write_to_axi(output_r, out_buf, (64 * 80));
    }
}
