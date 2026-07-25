/* Provide Declarations */
#include <stdarg.h>
#include <setjmp.h>
#include <limits.h>
#ifdef NEED_CBEAPINT
#include <autopilot_cbe.h>
#else
#define aesl_fopen fopen
#define aesl_freopen freopen
#define aesl_tmpfile tmpfile
#endif
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#ifdef __STRICT_ANSI__
#define inline __inline__
#define typeof __typeof__ 
#endif
#define __isoc99_fscanf fscanf
#define __isoc99_sscanf sscanf
#undef ferror
#undef feof
/* get a declaration for alloca */
#if defined(__CYGWIN__) || defined(__MINGW32__)
#define  alloca(x) __builtin_alloca((x))
#define _alloca(x) __builtin_alloca((x))
#elif defined(__APPLE__)
extern void *__builtin_alloca(unsigned long);
#define alloca(x) __builtin_alloca(x)
#define longjmp _longjmp
#define setjmp _setjmp
#elif defined(__sun__)
#if defined(__sparcv9)
extern void *__builtin_alloca(unsigned long);
#else
extern void *__builtin_alloca(unsigned int);
#endif
#define alloca(x) __builtin_alloca(x)
#elif defined(__FreeBSD__) || defined(__NetBSD__) || defined(__OpenBSD__) || defined(__DragonFly__) || defined(__arm__)
#define alloca(x) __builtin_alloca(x)
#elif defined(_MSC_VER)
#define inline _inline
#define alloca(x) _alloca(x)
#else
#include <alloca.h>
#endif

#ifndef __GNUC__  /* Can only support "linkonce" vars with GCC */
#define __attribute__(X)
#endif

#if defined(__GNUC__) && defined(__APPLE_CC__)
#define __EXTERNAL_WEAK__ __attribute__((weak_import))
#elif defined(__GNUC__)
#define __EXTERNAL_WEAK__ __attribute__((weak))
#else
#define __EXTERNAL_WEAK__
#endif

#if defined(__GNUC__) && (defined(__APPLE_CC__) || defined(__CYGWIN__) || defined(__MINGW32__))
#define __ATTRIBUTE_WEAK__
#elif defined(__GNUC__)
#define __ATTRIBUTE_WEAK__ __attribute__((weak))
#else
#define __ATTRIBUTE_WEAK__
#endif

#if defined(__GNUC__)
#define __HIDDEN__ __attribute__((visibility("hidden")))
#endif

#ifdef __GNUC__
#define LLVM_NAN(NanStr)   __builtin_nan(NanStr)   /* Double */
#define LLVM_NANF(NanStr)  __builtin_nanf(NanStr)  /* Float */
#define LLVM_NANS(NanStr)  __builtin_nans(NanStr)  /* Double */
#define LLVM_NANSF(NanStr) __builtin_nansf(NanStr) /* Float */
#define LLVM_INF           __builtin_inf()         /* Double */
#define LLVM_INFF          __builtin_inff()        /* Float */
#define LLVM_PREFETCH(addr,rw,locality) __builtin_prefetch(addr,rw,locality)
#define __ATTRIBUTE_CTOR__ __attribute__((constructor))
#define __ATTRIBUTE_DTOR__ __attribute__((destructor))
#define LLVM_ASM           __asm__
#else
#define LLVM_NAN(NanStr)   ((double)0.0)           /* Double */
#define LLVM_NANF(NanStr)  0.0F                    /* Float */
#define LLVM_NANS(NanStr)  ((double)0.0)           /* Double */
#define LLVM_NANSF(NanStr) 0.0F                    /* Float */
#define LLVM_INF           ((double)0.0)           /* Double */
#define LLVM_INFF          0.0F                    /* Float */
#define LLVM_PREFETCH(addr,rw,locality)            /* PREFETCH */
#define __ATTRIBUTE_CTOR__
#define __ATTRIBUTE_DTOR__
#define LLVM_ASM(X)
#endif

#if __GNUC__ < 4 /* Old GCC's, or compilers not GCC */ 
#define __builtin_stack_save() 0   /* not implemented */
#define __builtin_stack_restore(X) /* noop */
#endif

#if __GNUC__ && __LP64__ /* 128-bit integer types */
typedef int __attribute__((mode(TI))) llvmInt128;
typedef unsigned __attribute__((mode(TI))) llvmUInt128;
#endif

#define CODE_FOR_MAIN() /* Any target-specific code for main()*/

#ifndef __cplusplus
typedef unsigned char bool;
#endif


/* Support for floating point constants */
typedef unsigned long long ConstantDoubleTy;
typedef unsigned int        ConstantFloatTy;
typedef struct { unsigned long long f1; unsigned short f2; unsigned short pad[3]; } ConstantFP80Ty;
typedef struct { unsigned long long f1; unsigned long long f2; } ConstantFP128Ty;


/* Global Declarations */
/* Helper union for bitcasts */
typedef union {
  unsigned int Int32;
  unsigned long long Int64;
  float Float;
  double Double;
} llvmBitCastUnion;

/* Function Declarations */
double fmod(double, double);
float fmodf(float, float);
long double fmodl(long double, long double);
float dequant( char llvm_cbe_q, float llvm_cbe_s, signed int llvm_cbe_z);
 char quant(float llvm_cbe_r, float llvm_cbe_s, signed int llvm_cbe_z);
 char clamp_int8(signed int llvm_cbe_x);
 char requantize(signed int llvm_cbe_acc, float llvm_cbe_sx, float llvm_cbe_sy, float llvm_cbe_sz, signed int llvm_cbe_zy);
void quantize_multiplier(float llvm_cbe_real_scale, signed int *llvm_cbe_multiplier, signed int *llvm_cbe_shift);


/* Function Bodies */
static inline int llvm_fcmp_ord(double X, double Y) { return X == X && Y == Y; }
static inline int llvm_fcmp_uno(double X, double Y) { return X != X || Y != Y; }
static inline int llvm_fcmp_ueq(double X, double Y) { return X == Y || llvm_fcmp_uno(X, Y); }
static inline int llvm_fcmp_une(double X, double Y) { return X != Y; }
static inline int llvm_fcmp_ult(double X, double Y) { return X <  Y || llvm_fcmp_uno(X, Y); }
static inline int llvm_fcmp_ugt(double X, double Y) { return X >  Y || llvm_fcmp_uno(X, Y); }
static inline int llvm_fcmp_ule(double X, double Y) { return X <= Y || llvm_fcmp_uno(X, Y); }
static inline int llvm_fcmp_uge(double X, double Y) { return X >= Y || llvm_fcmp_uno(X, Y); }
static inline int llvm_fcmp_oeq(double X, double Y) { return X == Y ; }
static inline int llvm_fcmp_one(double X, double Y) { return X != Y && llvm_fcmp_ord(X, Y); }
static inline int llvm_fcmp_olt(double X, double Y) { return X <  Y ; }
static inline int llvm_fcmp_ogt(double X, double Y) { return X >  Y ; }
static inline int llvm_fcmp_ole(double X, double Y) { return X <= Y ; }
static inline int llvm_fcmp_oge(double X, double Y) { return X >= Y ; }

float dequant( char llvm_cbe_q, float llvm_cbe_s, signed int llvm_cbe_z) {
  static  unsigned long long aesl_llvm_cbe_1_count = 0;
  static  unsigned long long aesl_llvm_cbe_2_count = 0;
  static  unsigned long long aesl_llvm_cbe_3_count = 0;
  static  unsigned long long aesl_llvm_cbe_4_count = 0;
  static  unsigned long long aesl_llvm_cbe_5_count = 0;
  static  unsigned long long aesl_llvm_cbe_6_count = 0;
  unsigned int llvm_cbe_tmp__1;
  static  unsigned long long aesl_llvm_cbe_7_count = 0;
  static  unsigned long long aesl_llvm_cbe_8_count = 0;
  unsigned int llvm_cbe_tmp__2;
  static  unsigned long long aesl_llvm_cbe_9_count = 0;
  float llvm_cbe_tmp__3;
  static  unsigned long long aesl_llvm_cbe_10_count = 0;
  float llvm_cbe_tmp__4;
  static  unsigned long long aesl_llvm_cbe_11_count = 0;

const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @dequant\n");
if (AESL_DEBUG_TRACE)
printf("\n  %%1 = sext i8 %%q to i32, !dbg !6 for 0x%I64xth hint within @dequant  --> \n", ++aesl_llvm_cbe_6_count);
  llvm_cbe_tmp__1 = (unsigned int )((signed int )( char )llvm_cbe_q);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__1);
if (AESL_DEBUG_TRACE)
printf("\n  %%2 = sub nsw i32 %%1, %%z, !dbg !6 for 0x%I64xth hint within @dequant  --> \n", ++aesl_llvm_cbe_8_count);
  llvm_cbe_tmp__2 = (unsigned int )((unsigned int )(llvm_cbe_tmp__1&4294967295ull)) - ((unsigned int )(llvm_cbe_z&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__2&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%3 = sitofp i32 %%2 to float, !dbg !6 for 0x%I64xth hint within @dequant  --> \n", ++aesl_llvm_cbe_9_count);
  llvm_cbe_tmp__3 = (float )((float )(signed int )llvm_cbe_tmp__2);
if (AESL_DEBUG_TRACE)
printf("\n = %f,  0x%x\n", llvm_cbe_tmp__3, *(int*)(&llvm_cbe_tmp__3));
if (AESL_DEBUG_TRACE)
printf("\n  %%4 = fmul float %%3, %%s, !dbg !6 for 0x%I64xth hint within @dequant  --> \n", ++aesl_llvm_cbe_10_count);
  llvm_cbe_tmp__4 = (float )((float )(llvm_cbe_tmp__3 * llvm_cbe_s));
if (AESL_DEBUG_TRACE)
printf("\n = %f,  0x%x\n", llvm_cbe_tmp__4, *(int*)(&llvm_cbe_tmp__4));
  if (AESL_DEBUG_TRACE)
      printf("\nEND @dequant}\n");
  return llvm_cbe_tmp__4;
}


 char quant(float llvm_cbe_r, float llvm_cbe_s, signed int llvm_cbe_z) {
  static  unsigned long long aesl_llvm_cbe_12_count = 0;
  static  unsigned long long aesl_llvm_cbe_13_count = 0;
  static  unsigned long long aesl_llvm_cbe_14_count = 0;
  static  unsigned long long aesl_llvm_cbe_15_count = 0;
  static  unsigned long long aesl_llvm_cbe_16_count = 0;
  static  unsigned long long aesl_llvm_cbe_17_count = 0;
  static  unsigned long long aesl_llvm_cbe_18_count = 0;
  float llvm_cbe_tmp__5;
  static  unsigned long long aesl_llvm_cbe_19_count = 0;
  float llvm_cbe_tmp__6;
  static  unsigned long long aesl_llvm_cbe_20_count = 0;
  unsigned int llvm_cbe_tmp__7;
  static  unsigned long long aesl_llvm_cbe_21_count = 0;
  unsigned int llvm_cbe_tmp__8;
  static  unsigned long long aesl_llvm_cbe_22_count = 0;
  static  unsigned long long aesl_llvm_cbe_23_count = 0;
  static  unsigned long long aesl_llvm_cbe_24_count = 0;
  unsigned char llvm_cbe_tmp__9;
  static  unsigned long long aesl_llvm_cbe_25_count = 0;

const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @quant\n");
if (AESL_DEBUG_TRACE)
printf("\n  %%1 = fdiv float %%r, %%s, !dbg !6 for 0x%I64xth hint within @quant  --> \n", ++aesl_llvm_cbe_18_count);
  llvm_cbe_tmp__5 = (float )((float )(llvm_cbe_r / llvm_cbe_s));
if (AESL_DEBUG_TRACE)
printf("\n = %f,  0x%x\n", llvm_cbe_tmp__5, *(int*)(&llvm_cbe_tmp__5));
if (AESL_DEBUG_TRACE)
printf("\n  %%2 = tail call float @roundf(float %%1) nounwind, !dbg !6 for 0x%I64xth hint within @quant  --> \n", ++aesl_llvm_cbe_19_count);
  llvm_cbe_tmp__6 = (float ) /*tail*/ roundf(llvm_cbe_tmp__5);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = %f,  0x%x",llvm_cbe_tmp__5, *(int*)(&llvm_cbe_tmp__5));
printf("\nReturn  = %f",llvm_cbe_tmp__6);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%3 = fptosi float %%2 to i32, !dbg !6 for 0x%I64xth hint within @quant  --> \n", ++aesl_llvm_cbe_20_count);
  llvm_cbe_tmp__7 = (unsigned int )((signed int )llvm_cbe_tmp__6&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__7);
if (AESL_DEBUG_TRACE)
printf("\n  %%4 = add nsw i32 %%3, %%z, !dbg !6 for 0x%I64xth hint within @quant  --> \n", ++aesl_llvm_cbe_21_count);
  llvm_cbe_tmp__8 = (unsigned int )((unsigned int )(llvm_cbe_tmp__7&4294967295ull)) + ((unsigned int )(llvm_cbe_z&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__8&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%5 = tail call signext i8 @clamp_int8(i32 %%4), !dbg !6 for 0x%I64xth hint within @quant  --> \n", ++aesl_llvm_cbe_24_count);
  llvm_cbe_tmp__9 = (unsigned char ) /*tail*/ clamp_int8(llvm_cbe_tmp__8);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = 0x%X",llvm_cbe_tmp__8);
printf("\nReturn  = 0x%X",llvm_cbe_tmp__9);
}
  if (AESL_DEBUG_TRACE)
      printf("\nEND @quant}\n");
  return llvm_cbe_tmp__9;
}


 char clamp_int8(signed int llvm_cbe_x) {
  static  unsigned long long aesl_llvm_cbe_26_count = 0;
  static  unsigned long long aesl_llvm_cbe_27_count = 0;
  static  unsigned long long aesl_llvm_cbe_28_count = 0;
  static  unsigned long long aesl_llvm_cbe_29_count = 0;
  static  unsigned long long aesl_llvm_cbe_30_count = 0;
  static  unsigned long long aesl_llvm_cbe_31_count = 0;
  static  unsigned long long aesl_llvm_cbe_32_count = 0;
  static  unsigned long long aesl_llvm_cbe_33_count = 0;
  unsigned char llvm_cbe_tmp__10;
  static  unsigned long long aesl_llvm_cbe__2e__count = 0;
  unsigned char llvm_cbe__2e_;
  static  unsigned long long aesl_llvm_cbe_34_count = 0;
  static  unsigned long long aesl_llvm_cbe_35_count = 0;

const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @clamp_int8\n");
  if ((((signed int )llvm_cbe_x) > ((signed int )127u))) {
    goto llvm_cbe_tmp__11;
  } else {
    goto llvm_cbe_tmp__12;
  }

llvm_cbe_tmp__12:
if (AESL_DEBUG_TRACE)
printf("\n  %%4 = trunc i32 %%x to i8, !dbg !6 for 0x%I64xth hint within @clamp_int8  --> \n", ++aesl_llvm_cbe_33_count);
  llvm_cbe_tmp__10 = (unsigned char )((unsigned char )llvm_cbe_x&255U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__10);
if (AESL_DEBUG_TRACE)
printf("\n  %%. = select i1 %%3, i8 -128, i8 %%4, !dbg !5 for 0x%I64xth hint within @clamp_int8  --> \n", ++aesl_llvm_cbe__2e__count);
  llvm_cbe__2e_ = (unsigned char )(((((signed int )llvm_cbe_x) < ((signed int )4294967168u))) ? ((unsigned char )((unsigned char )128u)) : ((unsigned char )llvm_cbe_tmp__10));
if (AESL_DEBUG_TRACE)
printf("\n. = 0x%X\n", llvm_cbe__2e_);
  if (AESL_DEBUG_TRACE)
      printf("\nEND @clamp_int8}\n");
  return llvm_cbe__2e_;
llvm_cbe_tmp__11:
  if (AESL_DEBUG_TRACE)
      printf("\nEND @clamp_int8}\n");
  return ((unsigned char )127);
}


 char requantize(signed int llvm_cbe_acc, float llvm_cbe_sx, float llvm_cbe_sy, float llvm_cbe_sz, signed int llvm_cbe_zy) {
  static  unsigned long long aesl_llvm_cbe_36_count = 0;
  static  unsigned long long aesl_llvm_cbe_37_count = 0;
  static  unsigned long long aesl_llvm_cbe_38_count = 0;
  static  unsigned long long aesl_llvm_cbe_39_count = 0;
  static  unsigned long long aesl_llvm_cbe_40_count = 0;
  static  unsigned long long aesl_llvm_cbe_41_count = 0;
  static  unsigned long long aesl_llvm_cbe_42_count = 0;
  static  unsigned long long aesl_llvm_cbe_43_count = 0;
  static  unsigned long long aesl_llvm_cbe_44_count = 0;
  float llvm_cbe_tmp__13;
  static  unsigned long long aesl_llvm_cbe_45_count = 0;
  static  unsigned long long aesl_llvm_cbe_46_count = 0;
  float llvm_cbe_tmp__14;
  static  unsigned long long aesl_llvm_cbe_47_count = 0;
  static  unsigned long long aesl_llvm_cbe_48_count = 0;
  static  unsigned long long aesl_llvm_cbe_49_count = 0;
  float llvm_cbe_tmp__15;
  static  unsigned long long aesl_llvm_cbe_50_count = 0;
  static  unsigned long long aesl_llvm_cbe_51_count = 0;
  float llvm_cbe_tmp__16;
  static  unsigned long long aesl_llvm_cbe_52_count = 0;
  float llvm_cbe_tmp__17;
  static  unsigned long long aesl_llvm_cbe_53_count = 0;
  unsigned int llvm_cbe_tmp__18;
  static  unsigned long long aesl_llvm_cbe_54_count = 0;
  unsigned int llvm_cbe_tmp__19;
  static  unsigned long long aesl_llvm_cbe_55_count = 0;
  static  unsigned long long aesl_llvm_cbe_56_count = 0;
  static  unsigned long long aesl_llvm_cbe_57_count = 0;
  unsigned char llvm_cbe_tmp__20;
  static  unsigned long long aesl_llvm_cbe_58_count = 0;

const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @requantize\n");
if (AESL_DEBUG_TRACE)
printf("\n  %%1 = fmul float %%sx, %%sy, !dbg !6 for 0x%I64xth hint within @requantize  --> \n", ++aesl_llvm_cbe_44_count);
  llvm_cbe_tmp__13 = (float )((float )(llvm_cbe_sx * llvm_cbe_sy));
if (AESL_DEBUG_TRACE)
printf("\n = %f,  0x%x\n", llvm_cbe_tmp__13, *(int*)(&llvm_cbe_tmp__13));
if (AESL_DEBUG_TRACE)
printf("\n  %%2 = fdiv float %%1, %%sz, !dbg !6 for 0x%I64xth hint within @requantize  --> \n", ++aesl_llvm_cbe_46_count);
  llvm_cbe_tmp__14 = (float )((float )(llvm_cbe_tmp__13 / llvm_cbe_sz));
if (AESL_DEBUG_TRACE)
printf("\n = %f,  0x%x\n", llvm_cbe_tmp__14, *(int*)(&llvm_cbe_tmp__14));
if (AESL_DEBUG_TRACE)
printf("\n  %%3 = sitofp i32 %%acc to float, !dbg !6 for 0x%I64xth hint within @requantize  --> \n", ++aesl_llvm_cbe_49_count);
  llvm_cbe_tmp__15 = (float )((float )(signed int )llvm_cbe_acc);
if (AESL_DEBUG_TRACE)
printf("\n = %f,  0x%x\n", llvm_cbe_tmp__15, *(int*)(&llvm_cbe_tmp__15));
if (AESL_DEBUG_TRACE)
printf("\n  %%4 = fmul float %%3, %%2, !dbg !6 for 0x%I64xth hint within @requantize  --> \n", ++aesl_llvm_cbe_51_count);
  llvm_cbe_tmp__16 = (float )((float )(llvm_cbe_tmp__15 * llvm_cbe_tmp__14));
if (AESL_DEBUG_TRACE)
printf("\n = %f,  0x%x\n", llvm_cbe_tmp__16, *(int*)(&llvm_cbe_tmp__16));
if (AESL_DEBUG_TRACE)
printf("\n  %%5 = tail call float @roundf(float %%4) nounwind, !dbg !6 for 0x%I64xth hint within @requantize  --> \n", ++aesl_llvm_cbe_52_count);
  llvm_cbe_tmp__17 = (float ) /*tail*/ roundf(llvm_cbe_tmp__16);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = %f,  0x%x",llvm_cbe_tmp__16, *(int*)(&llvm_cbe_tmp__16));
printf("\nReturn  = %f",llvm_cbe_tmp__17);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%6 = fptosi float %%5 to i32, !dbg !6 for 0x%I64xth hint within @requantize  --> \n", ++aesl_llvm_cbe_53_count);
  llvm_cbe_tmp__18 = (unsigned int )((signed int )llvm_cbe_tmp__17&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__18);
if (AESL_DEBUG_TRACE)
printf("\n  %%7 = add nsw i32 %%6, %%zy, !dbg !6 for 0x%I64xth hint within @requantize  --> \n", ++aesl_llvm_cbe_54_count);
  llvm_cbe_tmp__19 = (unsigned int )((unsigned int )(llvm_cbe_tmp__18&4294967295ull)) + ((unsigned int )(llvm_cbe_zy&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__19&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%8 = tail call signext i8 @clamp_int8(i32 %%7), !dbg !7 for 0x%I64xth hint within @requantize  --> \n", ++aesl_llvm_cbe_57_count);
  llvm_cbe_tmp__20 = (unsigned char ) /*tail*/ clamp_int8(llvm_cbe_tmp__19);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = 0x%X",llvm_cbe_tmp__19);
printf("\nReturn  = 0x%X",llvm_cbe_tmp__20);
}
  if (AESL_DEBUG_TRACE)
      printf("\nEND @requantize}\n");
  return llvm_cbe_tmp__20;
}


void quantize_multiplier(float llvm_cbe_real_scale, signed int *llvm_cbe_multiplier, signed int *llvm_cbe_shift) {
  static  unsigned long long aesl_llvm_cbe_s_count = 0;
  signed int llvm_cbe_s;    /* Address-exposed local */
  static  unsigned long long aesl_llvm_cbe_59_count = 0;
  static  unsigned long long aesl_llvm_cbe_60_count = 0;
  static  unsigned long long aesl_llvm_cbe_61_count = 0;
  static  unsigned long long aesl_llvm_cbe_62_count = 0;
  static  unsigned long long aesl_llvm_cbe_63_count = 0;
  static  unsigned long long aesl_llvm_cbe_64_count = 0;
  static  unsigned long long aesl_llvm_cbe_65_count = 0;
  static  unsigned long long aesl_llvm_cbe_66_count = 0;
  static  unsigned long long aesl_llvm_cbe_67_count = 0;
  static  unsigned long long aesl_llvm_cbe_68_count = 0;
  static  unsigned long long aesl_llvm_cbe_69_count = 0;
  static  unsigned long long aesl_llvm_cbe_70_count = 0;
  static  unsigned long long aesl_llvm_cbe_71_count = 0;
  static  unsigned long long aesl_llvm_cbe_72_count = 0;
  static  unsigned long long aesl_llvm_cbe_73_count = 0;
  double llvm_cbe_tmp__21;
  static  unsigned long long aesl_llvm_cbe_74_count = 0;
  double llvm_cbe_tmp__22;
  static  unsigned long long aesl_llvm_cbe_75_count = 0;
  static  unsigned long long aesl_llvm_cbe_76_count = 0;
  static  unsigned long long aesl_llvm_cbe_77_count = 0;
  double llvm_cbe_tmp__23;
  static  unsigned long long aesl_llvm_cbe_78_count = 0;
  double llvm_cbe_tmp__24;
  static  unsigned long long aesl_llvm_cbe_79_count = 0;
  unsigned long long llvm_cbe_tmp__25;
  static  unsigned long long aesl_llvm_cbe_80_count = 0;
  static  unsigned long long aesl_llvm_cbe_81_count = 0;
  static  unsigned long long aesl_llvm_cbe_82_count = 0;
  static  unsigned long long aesl_llvm_cbe_83_count = 0;
  static  unsigned long long aesl_llvm_cbe_84_count = 0;
  static  unsigned long long aesl_llvm_cbe_85_count = 0;
  static  unsigned long long aesl_llvm_cbe_86_count = 0;
  static  unsigned long long aesl_llvm_cbe_87_count = 0;
  static  unsigned long long aesl_llvm_cbe_88_count = 0;
  static  unsigned long long aesl_llvm_cbe_89_count = 0;
  static  unsigned long long aesl_llvm_cbe_90_count = 0;
  static  unsigned long long aesl_llvm_cbe_91_count = 0;
  static  unsigned long long aesl_llvm_cbe_92_count = 0;
  static  unsigned long long aesl_llvm_cbe_93_count = 0;
  static  unsigned long long aesl_llvm_cbe_94_count = 0;
  static  unsigned long long aesl_llvm_cbe_95_count = 0;
  static  unsigned long long aesl_llvm_cbe_96_count = 0;
  unsigned int llvm_cbe_tmp__26;
  static  unsigned long long aesl_llvm_cbe_97_count = 0;
  unsigned int llvm_cbe_tmp__27;
  static  unsigned long long aesl_llvm_cbe_98_count = 0;
  static  unsigned long long aesl_llvm_cbe_99_count = 0;
  static  unsigned long long aesl_llvm_cbe_100_count = 0;
  static  unsigned long long aesl_llvm_cbe_101_count = 0;
  static  unsigned long long aesl_llvm_cbe_102_count = 0;
  static  unsigned long long aesl_llvm_cbe_103_count = 0;
  static  unsigned long long aesl_llvm_cbe_104_count = 0;
  static  unsigned long long aesl_llvm_cbe_105_count = 0;
  static  unsigned long long aesl_llvm_cbe_106_count = 0;
  unsigned long long llvm_cbe_tmp__28;
  unsigned long long llvm_cbe_tmp__28__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_107_count = 0;
  unsigned int llvm_cbe_tmp__29;
  static  unsigned long long aesl_llvm_cbe_108_count = 0;
  static  unsigned long long aesl_llvm_cbe_109_count = 0;
  static  unsigned long long aesl_llvm_cbe_110_count = 0;
  static  unsigned long long aesl_llvm_cbe_111_count = 0;
  static  unsigned long long aesl_llvm_cbe_112_count = 0;
  static  unsigned long long aesl_llvm_cbe_113_count = 0;
  static  unsigned long long aesl_llvm_cbe_114_count = 0;
  static  unsigned long long aesl_llvm_cbe_115_count = 0;
  unsigned int llvm_cbe_tmp__30;
  static  unsigned long long aesl_llvm_cbe_116_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge_count = 0;
  unsigned int llvm_cbe_storemerge;
  unsigned int llvm_cbe_storemerge__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_117_count = 0;
  static  unsigned long long aesl_llvm_cbe_118_count = 0;

const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @quantize_multiplier\n");
  if ((llvm_fcmp_oeq(llvm_cbe_real_scale, 0x0p0))) {
    goto llvm_cbe_tmp__31;
  } else {
    goto llvm_cbe_tmp__32;
  }

llvm_cbe_tmp__31:
if (AESL_DEBUG_TRACE)
printf("\n  store i32 0, i32* %%multiplier, align 4, !dbg !6 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_70_count);
  *llvm_cbe_multiplier = 0u;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", 0u);
  llvm_cbe_storemerge__PHI_TEMPORARY = (unsigned int )0u;   /* for PHI node */
  goto llvm_cbe_tmp__33;

llvm_cbe_tmp__32:
if (AESL_DEBUG_TRACE)
printf("\n  %%4 = fpext float %%real_scale to double, !dbg !5 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_73_count);
  llvm_cbe_tmp__21 = (double )((double )llvm_cbe_real_scale);
if (AESL_DEBUG_TRACE)
printf("\n = %lf,  0x%llx\n", llvm_cbe_tmp__21, *(long long*)(&llvm_cbe_tmp__21));
if (AESL_DEBUG_TRACE)
printf("\n  %%5 = call double @frexp(double %%4, i32* %%s) nounwind, !dbg !5 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_74_count);
  llvm_cbe_tmp__22 = (double )frexp(llvm_cbe_tmp__21, (signed int *)(&llvm_cbe_s));
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = %lf,  0x%llx",llvm_cbe_tmp__21, *(long long*)(&llvm_cbe_tmp__21));
printf("\nReturn  = %lf",llvm_cbe_tmp__22);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%6 = fmul double %%5, 0x41E0000000000000, !dbg !7 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_77_count);
  llvm_cbe_tmp__23 = (double )llvm_cbe_tmp__22 * 0x1p31;
if (AESL_DEBUG_TRACE)
printf("\n = %lf,  0x%llx\n", llvm_cbe_tmp__23, *(long long*)(&llvm_cbe_tmp__23));
if (AESL_DEBUG_TRACE)
printf("\n  %%7 = call double @round(double %%6) nounwind, !dbg !7 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_78_count);
  llvm_cbe_tmp__24 = (double )round(llvm_cbe_tmp__23);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = %lf,  0x%llx",llvm_cbe_tmp__23, *(long long*)(&llvm_cbe_tmp__23));
printf("\nReturn  = %lf",llvm_cbe_tmp__24);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%8 = fptosi double %%7 to i64, !dbg !7 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_79_count);
  llvm_cbe_tmp__25 = (unsigned long long )((signed long long )llvm_cbe_tmp__24&18446744073709551615ULL);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__25);
  if (((llvm_cbe_tmp__25&18446744073709551615ULL) == (2147483648ull&18446744073709551615ULL))) {
    goto llvm_cbe_tmp__34;
  } else {
    llvm_cbe_tmp__28__PHI_TEMPORARY = (unsigned long long )llvm_cbe_tmp__25;   /* for PHI node */
    goto llvm_cbe_tmp__35;
  }

llvm_cbe_tmp__34:
if (AESL_DEBUG_TRACE)
printf("\n  %%11 = load i32* %%s, align 4, !dbg !8 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_96_count);
  llvm_cbe_tmp__26 = (unsigned int )*(&llvm_cbe_s);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__26);
if (AESL_DEBUG_TRACE)
printf("\n  %%12 = add nsw i32 %%11, 1, !dbg !8 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_97_count);
  llvm_cbe_tmp__27 = (unsigned int )((unsigned int )(llvm_cbe_tmp__26&4294967295ull)) + ((unsigned int )(1u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__27&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  store i32 %%12, i32* %%s, align 4, !dbg !8 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_104_count);
  *(&llvm_cbe_s) = llvm_cbe_tmp__27;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__27);
  llvm_cbe_tmp__28__PHI_TEMPORARY = (unsigned long long )1073741824ull;   /* for PHI node */
  goto llvm_cbe_tmp__35;

llvm_cbe_tmp__35:
if (AESL_DEBUG_TRACE)
printf("\n  %%14 = phi i64 [ 1073741824, %%10 ], [ %%8, %%3  for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_106_count);
  llvm_cbe_tmp__28 = (unsigned long long )llvm_cbe_tmp__28__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",llvm_cbe_tmp__28);
printf("\n = 0x%I64X",1073741824ull);
printf("\n = 0x%I64X",llvm_cbe_tmp__25);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%15 = trunc i64 %%14 to i32, !dbg !6 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_107_count);
  llvm_cbe_tmp__29 = (unsigned int )((unsigned int )llvm_cbe_tmp__28&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__29);
if (AESL_DEBUG_TRACE)
printf("\n  store i32 %%15, i32* %%multiplier, align 4, !dbg !6 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_108_count);
  *llvm_cbe_multiplier = llvm_cbe_tmp__29;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__29);
if (AESL_DEBUG_TRACE)
printf("\n  %%16 = load i32* %%s, align 4, !dbg !6 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_115_count);
  llvm_cbe_tmp__30 = (unsigned int )*(&llvm_cbe_s);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__30);
  llvm_cbe_storemerge__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__30;   /* for PHI node */
  goto llvm_cbe_tmp__33;

llvm_cbe_tmp__33:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge = phi i32 [ %%16, %%13 ], [ 0, %%2  for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_storemerge_count);
  llvm_cbe_storemerge = (unsigned int )llvm_cbe_storemerge__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge = 0x%X",llvm_cbe_storemerge);
printf("\n = 0x%X",llvm_cbe_tmp__30);
printf("\n = 0x%X",0u);
}
if (AESL_DEBUG_TRACE)
printf("\n  store i32 %%storemerge, i32* %%shift, align 4, !dbg !6 for 0x%I64xth hint within @quantize_multiplier  --> \n", ++aesl_llvm_cbe_117_count);
  *llvm_cbe_shift = llvm_cbe_storemerge;
if (AESL_DEBUG_TRACE)
printf("\nstoremerge = 0x%X\n", llvm_cbe_storemerge);
  if (AESL_DEBUG_TRACE)
      printf("\nEND @quantize_multiplier}\n");
  return;
}

