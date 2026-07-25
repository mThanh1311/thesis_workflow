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
void resblock2_forward( char *llvm_cbe_input,  char *llvm_cbe_output,  char *llvm_cbe_buf1,  char *llvm_cbe_buf2,  char *llvm_cbe_conv1_weight, signed int *llvm_cbe_conv1_bias, signed int *llvm_cbe_conv1_multiplier, signed int *llvm_cbe_conv1_shift, signed int *llvm_cbe_conv1_weight_zp,  char *llvm_cbe_conv2_weight, signed int *llvm_cbe_conv2_bias, signed int *llvm_cbe_conv2_multiplier, signed int *llvm_cbe_conv2_shift, signed int *llvm_cbe_conv2_weight_zp, signed int llvm_cbe_conv1_Zx, signed int llvm_cbe_conv1_Zy, signed int llvm_cbe_relu1_Zy, signed int llvm_cbe_conv2_Zx, signed int llvm_cbe_conv2_Zy, float llvm_cbe_S_main, float llvm_cbe_S_skip, float llvm_cbe_S_add, signed int llvm_cbe_Z_main, signed int llvm_cbe_Z_skip, signed int llvm_cbe_Z_add, signed int llvm_cbe_relu_Zy);
void conv1d_ref( char *,  char *, signed int *,  char *, signed int , signed int , signed int , signed int , signed int , signed int , signed int *, signed int *, signed int , signed int *, signed int );
void relu_ref( char *,  char *, signed int , signed int );
void add_ref( char *,  char *,  char *, signed int , float , float , float , signed int , signed int , signed int );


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

void resblock2_forward( char *llvm_cbe_input,  char *llvm_cbe_output,  char *llvm_cbe_buf1,  char *llvm_cbe_buf2,  char *llvm_cbe_conv1_weight, signed int *llvm_cbe_conv1_bias, signed int *llvm_cbe_conv1_multiplier, signed int *llvm_cbe_conv1_shift, signed int *llvm_cbe_conv1_weight_zp,  char *llvm_cbe_conv2_weight, signed int *llvm_cbe_conv2_bias, signed int *llvm_cbe_conv2_multiplier, signed int *llvm_cbe_conv2_shift, signed int *llvm_cbe_conv2_weight_zp, signed int llvm_cbe_conv1_Zx, signed int llvm_cbe_conv1_Zy, signed int llvm_cbe_relu1_Zy, signed int llvm_cbe_conv2_Zx, signed int llvm_cbe_conv2_Zy, float llvm_cbe_S_main, float llvm_cbe_S_skip, float llvm_cbe_S_add, signed int llvm_cbe_Z_main, signed int llvm_cbe_Z_skip, signed int llvm_cbe_Z_add, signed int llvm_cbe_relu_Zy) {
  static  unsigned long long aesl_llvm_cbe_1_count = 0;
  static  unsigned long long aesl_llvm_cbe_2_count = 0;
  static  unsigned long long aesl_llvm_cbe_3_count = 0;
  static  unsigned long long aesl_llvm_cbe_4_count = 0;
  static  unsigned long long aesl_llvm_cbe_5_count = 0;
  static  unsigned long long aesl_llvm_cbe_6_count = 0;
  static  unsigned long long aesl_llvm_cbe_7_count = 0;
  static  unsigned long long aesl_llvm_cbe_8_count = 0;
  static  unsigned long long aesl_llvm_cbe_9_count = 0;
  static  unsigned long long aesl_llvm_cbe_10_count = 0;
  static  unsigned long long aesl_llvm_cbe_11_count = 0;
  static  unsigned long long aesl_llvm_cbe_12_count = 0;
  static  unsigned long long aesl_llvm_cbe_13_count = 0;
  static  unsigned long long aesl_llvm_cbe_14_count = 0;
  static  unsigned long long aesl_llvm_cbe_15_count = 0;
  static  unsigned long long aesl_llvm_cbe_16_count = 0;
  static  unsigned long long aesl_llvm_cbe_17_count = 0;
  static  unsigned long long aesl_llvm_cbe_18_count = 0;
  static  unsigned long long aesl_llvm_cbe_19_count = 0;
  static  unsigned long long aesl_llvm_cbe_20_count = 0;
  static  unsigned long long aesl_llvm_cbe_21_count = 0;
  static  unsigned long long aesl_llvm_cbe_22_count = 0;
  static  unsigned long long aesl_llvm_cbe_23_count = 0;
  static  unsigned long long aesl_llvm_cbe_24_count = 0;
  static  unsigned long long aesl_llvm_cbe_25_count = 0;
  static  unsigned long long aesl_llvm_cbe_26_count = 0;
  static  unsigned long long aesl_llvm_cbe_27_count = 0;
  static  unsigned long long aesl_llvm_cbe_28_count = 0;
  static  unsigned long long aesl_llvm_cbe_29_count = 0;
  static  unsigned long long aesl_llvm_cbe_30_count = 0;
  static  unsigned long long aesl_llvm_cbe_31_count = 0;
  static  unsigned long long aesl_llvm_cbe_32_count = 0;
  static  unsigned long long aesl_llvm_cbe_33_count = 0;
  static  unsigned long long aesl_llvm_cbe_34_count = 0;
  static  unsigned long long aesl_llvm_cbe_35_count = 0;
  static  unsigned long long aesl_llvm_cbe_36_count = 0;
  static  unsigned long long aesl_llvm_cbe_37_count = 0;
  static  unsigned long long aesl_llvm_cbe_38_count = 0;
  static  unsigned long long aesl_llvm_cbe_39_count = 0;
  static  unsigned long long aesl_llvm_cbe_40_count = 0;
  static  unsigned long long aesl_llvm_cbe_41_count = 0;
  static  unsigned long long aesl_llvm_cbe_42_count = 0;
  static  unsigned long long aesl_llvm_cbe_43_count = 0;
  static  unsigned long long aesl_llvm_cbe_44_count = 0;
  static  unsigned long long aesl_llvm_cbe_45_count = 0;
  static  unsigned long long aesl_llvm_cbe_46_count = 0;
  static  unsigned long long aesl_llvm_cbe_47_count = 0;
  static  unsigned long long aesl_llvm_cbe_48_count = 0;
  static  unsigned long long aesl_llvm_cbe_49_count = 0;
  static  unsigned long long aesl_llvm_cbe_50_count = 0;
  static  unsigned long long aesl_llvm_cbe_51_count = 0;
  static  unsigned long long aesl_llvm_cbe_52_count = 0;
  static  unsigned long long aesl_llvm_cbe_53_count = 0;
  static  unsigned long long aesl_llvm_cbe_54_count = 0;
  static  unsigned long long aesl_llvm_cbe_55_count = 0;
  static  unsigned long long aesl_llvm_cbe_56_count = 0;
  static  unsigned long long aesl_llvm_cbe_57_count = 0;
  static  unsigned long long aesl_llvm_cbe_58_count = 0;
  static  unsigned long long aesl_llvm_cbe_59_count = 0;
  static  unsigned long long aesl_llvm_cbe_60_count = 0;
  static  unsigned long long aesl_llvm_cbe_61_count = 0;
  static  unsigned long long aesl_llvm_cbe_62_count = 0;
  static  unsigned long long aesl_llvm_cbe_63_count = 0;
  static  unsigned long long aesl_llvm_cbe_64_count = 0;
  static  unsigned long long aesl_llvm_cbe_65_count = 0;
const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @resblock2_forward\n");
if (AESL_DEBUG_TRACE)
printf("\n  tail call void @conv1d_ref(i8* %%input, i8* %%conv1_weight, i32* %%conv1_bias, i8* %%buf1, i32 64, i32 64, i32 80, i32 3, i32 1, i32 1, i32* %%conv1_multiplier, i32* %%conv1_shift, i32 %%conv1_Zx, i32* %%conv1_weight_zp, i32 %%conv1_Zy) nounwind, !dbg !3 for 0x%I64xth hint within @resblock2_forward  --> \n", ++aesl_llvm_cbe_60_count);
   /*tail*/ conv1d_ref(( char *)llvm_cbe_input, ( char *)llvm_cbe_conv1_weight, (signed int *)llvm_cbe_conv1_bias, ( char *)llvm_cbe_buf1, 64u, 64u, 80u, 3u, 1u, 1u, (signed int *)llvm_cbe_conv1_multiplier, (signed int *)llvm_cbe_conv1_shift, llvm_cbe_conv1_Zx, (signed int *)llvm_cbe_conv1_weight_zp, llvm_cbe_conv1_Zy);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = 0x%X",64u);
printf("\nArgument  = 0x%X",64u);
printf("\nArgument  = 0x%X",80u);
printf("\nArgument  = 0x%X",3u);
printf("\nArgument  = 0x%X",1u);
printf("\nArgument  = 0x%X",1u);
printf("\nArgument conv1_Zx = 0x%X",llvm_cbe_conv1_Zx);
printf("\nArgument conv1_Zy = 0x%X",llvm_cbe_conv1_Zy);
}
if (AESL_DEBUG_TRACE)
printf("\n  tail call void @relu_ref(i8* %%buf1, i8* %%buf1, i32 5120, i32 %%relu1_Zy) nounwind, !dbg !4 for 0x%I64xth hint within @resblock2_forward  --> \n", ++aesl_llvm_cbe_61_count);
   /*tail*/ relu_ref(( char *)llvm_cbe_buf1, ( char *)llvm_cbe_buf1, 5120u, llvm_cbe_relu1_Zy);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = 0x%X",5120u);
printf("\nArgument relu1_Zy = 0x%X",llvm_cbe_relu1_Zy);
}
if (AESL_DEBUG_TRACE)
printf("\n  tail call void @conv1d_ref(i8* %%buf1, i8* %%conv2_weight, i32* %%conv2_bias, i8* %%buf2, i32 64, i32 64, i32 80, i32 3, i32 1, i32 1, i32* %%conv2_multiplier, i32* %%conv2_shift, i32 %%conv2_Zx, i32* %%conv2_weight_zp, i32 %%conv2_Zy) nounwind, !dbg !4 for 0x%I64xth hint within @resblock2_forward  --> \n", ++aesl_llvm_cbe_62_count);
   /*tail*/ conv1d_ref(( char *)llvm_cbe_buf1, ( char *)llvm_cbe_conv2_weight, (signed int *)llvm_cbe_conv2_bias, ( char *)llvm_cbe_buf2, 64u, 64u, 80u, 3u, 1u, 1u, (signed int *)llvm_cbe_conv2_multiplier, (signed int *)llvm_cbe_conv2_shift, llvm_cbe_conv2_Zx, (signed int *)llvm_cbe_conv2_weight_zp, llvm_cbe_conv2_Zy);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = 0x%X",64u);
printf("\nArgument  = 0x%X",64u);
printf("\nArgument  = 0x%X",80u);
printf("\nArgument  = 0x%X",3u);
printf("\nArgument  = 0x%X",1u);
printf("\nArgument  = 0x%X",1u);
printf("\nArgument conv2_Zx = 0x%X",llvm_cbe_conv2_Zx);
printf("\nArgument conv2_Zy = 0x%X",llvm_cbe_conv2_Zy);
}
if (AESL_DEBUG_TRACE)
printf("\n  tail call void @add_ref(i8* %%buf2, i8* %%input, i8* %%buf1, i32 5120, float %%S_main, float %%S_skip, float %%S_add, i32 %%Z_main, i32 %%Z_skip, i32 %%Z_add) nounwind, !dbg !3 for 0x%I64xth hint within @resblock2_forward  --> \n", ++aesl_llvm_cbe_63_count);
   /*tail*/ add_ref(( char *)llvm_cbe_buf2, ( char *)llvm_cbe_input, ( char *)llvm_cbe_buf1, 5120u, llvm_cbe_S_main, llvm_cbe_S_skip, llvm_cbe_S_add, llvm_cbe_Z_main, llvm_cbe_Z_skip, llvm_cbe_Z_add);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = 0x%X",5120u);
printf("\nArgument S_main = %f,  0x%x",llvm_cbe_S_main, *(int*)(&llvm_cbe_S_main));
printf("\nArgument S_skip = %f,  0x%x",llvm_cbe_S_skip, *(int*)(&llvm_cbe_S_skip));
printf("\nArgument S_add = %f,  0x%x",llvm_cbe_S_add, *(int*)(&llvm_cbe_S_add));
printf("\nArgument Z_main = 0x%X",llvm_cbe_Z_main);
printf("\nArgument Z_skip = 0x%X",llvm_cbe_Z_skip);
printf("\nArgument Z_add = 0x%X",llvm_cbe_Z_add);
}
if (AESL_DEBUG_TRACE)
printf("\n  tail call void @relu_ref(i8* %%buf1, i8* %%output, i32 5120, i32 %%relu_Zy) nounwind, !dbg !3 for 0x%I64xth hint within @resblock2_forward  --> \n", ++aesl_llvm_cbe_64_count);
   /*tail*/ relu_ref(( char *)llvm_cbe_buf1, ( char *)llvm_cbe_output, 5120u, llvm_cbe_relu_Zy);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = 0x%X",5120u);
printf("\nArgument relu_Zy = 0x%X",llvm_cbe_relu_Zy);
}
  if (AESL_DEBUG_TRACE)
      printf("\nEND @resblock2_forward}\n");
  return;
}

