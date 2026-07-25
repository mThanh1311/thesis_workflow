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
void add_ref( char *llvm_cbe_x1,  char *llvm_cbe_x2,  char *llvm_cbe_y, signed int llvm_cbe_size, float llvm_cbe_S1, float llvm_cbe_S2, float llvm_cbe_Sy, signed int llvm_cbe_Z1, signed int llvm_cbe_Z2, signed int llvm_cbe_Zy);
void quantize_multiplier(float , signed int *, signed int *);
static signed int aesl_internal_multiply_by_quantized_multiplier(signed int llvm_cbe_x, signed int llvm_cbe_multiplier, signed int llvm_cbe_shift);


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

void add_ref( char *llvm_cbe_x1,  char *llvm_cbe_x2,  char *llvm_cbe_y, signed int llvm_cbe_size, float llvm_cbe_S1, float llvm_cbe_S2, float llvm_cbe_Sy, signed int llvm_cbe_Z1, signed int llvm_cbe_Z2, signed int llvm_cbe_Zy) {
  static  unsigned long long aesl_llvm_cbe_M1_count = 0;
  signed int llvm_cbe_M1;    /* Address-exposed local */
  static  unsigned long long aesl_llvm_cbe_M2_count = 0;
  signed int llvm_cbe_M2;    /* Address-exposed local */
  static  unsigned long long aesl_llvm_cbe_sh1_count = 0;
  signed int llvm_cbe_sh1;    /* Address-exposed local */
  static  unsigned long long aesl_llvm_cbe_sh2_count = 0;
  signed int llvm_cbe_sh2;    /* Address-exposed local */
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
  float llvm_cbe_tmp__1;
  static  unsigned long long aesl_llvm_cbe_27_count = 0;
  static  unsigned long long aesl_llvm_cbe_28_count = 0;
  float llvm_cbe_tmp__2;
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
  unsigned int llvm_cbe_tmp__3;
  static  unsigned long long aesl_llvm_cbe_43_count = 0;
  static  unsigned long long aesl_llvm_cbe_44_count = 0;
  static  unsigned long long aesl_llvm_cbe_45_count = 0;
  static  unsigned long long aesl_llvm_cbe_46_count = 0;
  static  unsigned long long aesl_llvm_cbe_47_count = 0;
  unsigned int llvm_cbe_tmp__4;
  static  unsigned long long aesl_llvm_cbe_48_count = 0;
  static  unsigned long long aesl_llvm_cbe_49_count = 0;
  static  unsigned long long aesl_llvm_cbe_50_count = 0;
  static  unsigned long long aesl_llvm_cbe_51_count = 0;
  static  unsigned long long aesl_llvm_cbe_52_count = 0;
  unsigned int llvm_cbe_tmp__5;
  static  unsigned long long aesl_llvm_cbe_53_count = 0;
  static  unsigned long long aesl_llvm_cbe_54_count = 0;
  static  unsigned long long aesl_llvm_cbe_55_count = 0;
  static  unsigned long long aesl_llvm_cbe_56_count = 0;
  static  unsigned long long aesl_llvm_cbe_57_count = 0;
  unsigned int llvm_cbe_tmp__6;
  static  unsigned long long aesl_llvm_cbe_58_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge3_count = 0;
  unsigned int llvm_cbe_storemerge3;
  unsigned int llvm_cbe_storemerge3__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_59_count = 0;
  unsigned long long llvm_cbe_tmp__7;
  static  unsigned long long aesl_llvm_cbe_60_count = 0;
   char *llvm_cbe_tmp__8;
  static  unsigned long long aesl_llvm_cbe_61_count = 0;
  unsigned char llvm_cbe_tmp__9;
  static  unsigned long long aesl_llvm_cbe_62_count = 0;
  unsigned int llvm_cbe_tmp__10;
  static  unsigned long long aesl_llvm_cbe_63_count = 0;
  unsigned int llvm_cbe_tmp__11;
  static  unsigned long long aesl_llvm_cbe_64_count = 0;
  static  unsigned long long aesl_llvm_cbe_65_count = 0;
  static  unsigned long long aesl_llvm_cbe_66_count = 0;
   char *llvm_cbe_tmp__12;
  static  unsigned long long aesl_llvm_cbe_67_count = 0;
  unsigned char llvm_cbe_tmp__13;
  static  unsigned long long aesl_llvm_cbe_68_count = 0;
  unsigned int llvm_cbe_tmp__14;
  static  unsigned long long aesl_llvm_cbe_69_count = 0;
  unsigned int llvm_cbe_tmp__15;
  static  unsigned long long aesl_llvm_cbe_70_count = 0;
  static  unsigned long long aesl_llvm_cbe_71_count = 0;
  static  unsigned long long aesl_llvm_cbe_72_count = 0;
  static  unsigned long long aesl_llvm_cbe_73_count = 0;
  static  unsigned long long aesl_llvm_cbe_74_count = 0;
  static  unsigned long long aesl_llvm_cbe_75_count = 0;
  static  unsigned long long aesl_llvm_cbe_76_count = 0;
  unsigned int llvm_cbe_tmp__16;
  static  unsigned long long aesl_llvm_cbe_77_count = 0;
  static  unsigned long long aesl_llvm_cbe_78_count = 0;
  static  unsigned long long aesl_llvm_cbe_79_count = 0;
  static  unsigned long long aesl_llvm_cbe_80_count = 0;
  static  unsigned long long aesl_llvm_cbe_81_count = 0;
  static  unsigned long long aesl_llvm_cbe_82_count = 0;
  static  unsigned long long aesl_llvm_cbe_83_count = 0;
  unsigned int llvm_cbe_tmp__17;
  static  unsigned long long aesl_llvm_cbe_84_count = 0;
  static  unsigned long long aesl_llvm_cbe_85_count = 0;
  static  unsigned long long aesl_llvm_cbe_86_count = 0;
  unsigned int llvm_cbe_tmp__18;
  static  unsigned long long aesl_llvm_cbe_87_count = 0;
  unsigned int llvm_cbe_tmp__19;
  static  unsigned long long aesl_llvm_cbe_88_count = 0;
  static  unsigned long long aesl_llvm_cbe_89_count = 0;
  static  unsigned long long aesl_llvm_cbe_90_count = 0;
  static  unsigned long long aesl_llvm_cbe__2e__count = 0;
  unsigned int llvm_cbe__2e_;
  static  unsigned long long aesl_llvm_cbe_91_count = 0;
  static  unsigned long long aesl_llvm_cbe_92_count = 0;
  static  unsigned long long aesl_llvm_cbe_93_count = 0;
  static  unsigned long long aesl_llvm_cbe_94_count = 0;
  static  unsigned long long aesl_llvm_cbe_95_count = 0;
  unsigned char llvm_cbe_tmp__20;
  static  unsigned long long aesl_llvm_cbe_96_count = 0;
  unsigned char llvm_cbe_tmp__21;
  static  unsigned long long aesl_llvm_cbe_97_count = 0;
   char *llvm_cbe_tmp__22;
  static  unsigned long long aesl_llvm_cbe_98_count = 0;
  static  unsigned long long aesl_llvm_cbe_99_count = 0;
  unsigned int llvm_cbe_tmp__23;
  static  unsigned long long aesl_llvm_cbe_100_count = 0;
  static  unsigned long long aesl_llvm_cbe_101_count = 0;
  static  unsigned long long aesl_llvm_cbe_102_count = 0;
  static  unsigned long long aesl_llvm_cbe_103_count = 0;
  static  unsigned long long aesl_llvm_cbe_104_count = 0;
  static  unsigned long long aesl_llvm_cbe_105_count = 0;
  static  unsigned long long aesl_llvm_cbe_exitcond_count = 0;
  static  unsigned long long aesl_llvm_cbe_106_count = 0;
  static  unsigned long long aesl_llvm_cbe_107_count = 0;

const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @add_ref\n");
if (AESL_DEBUG_TRACE)
printf("\n  %%1 = fdiv float %%S1, %%Sy, !dbg !5 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_26_count);
  llvm_cbe_tmp__1 = (float )((float )(llvm_cbe_S1 / llvm_cbe_Sy));
if (AESL_DEBUG_TRACE)
printf("\n = %f,  0x%x\n", llvm_cbe_tmp__1, *(int*)(&llvm_cbe_tmp__1));
if (AESL_DEBUG_TRACE)
printf("\n  call void @quantize_multiplier(float %%1, i32* %%M1, i32* %%sh1) nounwind, !dbg !5 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_27_count);
  quantize_multiplier(llvm_cbe_tmp__1, (signed int *)(&llvm_cbe_M1), (signed int *)(&llvm_cbe_sh1));
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = %f,  0x%x",llvm_cbe_tmp__1, *(int*)(&llvm_cbe_tmp__1));
}
if (AESL_DEBUG_TRACE)
printf("\n  %%2 = fdiv float %%S2, %%Sy, !dbg !5 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_28_count);
  llvm_cbe_tmp__2 = (float )((float )(llvm_cbe_S2 / llvm_cbe_Sy));
if (AESL_DEBUG_TRACE)
printf("\n = %f,  0x%x\n", llvm_cbe_tmp__2, *(int*)(&llvm_cbe_tmp__2));
if (AESL_DEBUG_TRACE)
printf("\n  call void @quantize_multiplier(float %%2, i32* %%M2, i32* %%sh2) nounwind, !dbg !5 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_29_count);
  quantize_multiplier(llvm_cbe_tmp__2, (signed int *)(&llvm_cbe_M2), (signed int *)(&llvm_cbe_sh2));
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = %f,  0x%x",llvm_cbe_tmp__2, *(int*)(&llvm_cbe_tmp__2));
}
  if ((((signed int )llvm_cbe_size) > ((signed int )0u))) {
    goto llvm_cbe__2e_lr_2e_ph;
  } else {
    goto llvm_cbe__2e__crit_edge;
  }

llvm_cbe__2e_lr_2e_ph:
if (AESL_DEBUG_TRACE)
printf("\n  %%4 = load i32* %%M1, align 4, !dbg !7 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_42_count);
  llvm_cbe_tmp__3 = (unsigned int )*(&llvm_cbe_M1);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__3);
if (AESL_DEBUG_TRACE)
printf("\n  %%5 = load i32* %%sh1, align 4, !dbg !7 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_47_count);
  llvm_cbe_tmp__4 = (unsigned int )*(&llvm_cbe_sh1);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__4);
if (AESL_DEBUG_TRACE)
printf("\n  %%6 = load i32* %%M2, align 4, !dbg !7 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_52_count);
  llvm_cbe_tmp__5 = (unsigned int )*(&llvm_cbe_M2);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__5);
if (AESL_DEBUG_TRACE)
printf("\n  %%7 = load i32* %%sh2, align 4, !dbg !7 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_57_count);
  llvm_cbe_tmp__6 = (unsigned int )*(&llvm_cbe_sh2);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__6);
  llvm_cbe_storemerge3__PHI_TEMPORARY = (unsigned int )0u;   /* for PHI node */
  goto llvm_cbe_tmp__24;

  do {     /* Syntactic loop '' to make GCC happy */
llvm_cbe_tmp__24:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge3 = phi i32 [ 0, %%.lr.ph ], [ %%27, %%8  for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_storemerge3_count);
  llvm_cbe_storemerge3 = (unsigned int )llvm_cbe_storemerge3__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge3 = 0x%X",llvm_cbe_storemerge3);
printf("\n = 0x%X",0u);
printf("\n = 0x%X",llvm_cbe_tmp__23);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%9 = sext i32 %%storemerge3 to i64, !dbg !3 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_59_count);
  llvm_cbe_tmp__7 = (unsigned long long )((signed long long )(signed int )llvm_cbe_storemerge3);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__7);
if (AESL_DEBUG_TRACE)
printf("\n  %%10 = getelementptr inbounds i8* %%x1, i64 %%9, !dbg !3 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_60_count);
  llvm_cbe_tmp__8 = ( char *)(&llvm_cbe_x1[(((signed long long )llvm_cbe_tmp__7))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__7));
}
if (AESL_DEBUG_TRACE)
printf("\n  %%11 = load i8* %%10, align 1, !dbg !3 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_61_count);
  llvm_cbe_tmp__9 = (unsigned char )*llvm_cbe_tmp__8;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__9);
if (AESL_DEBUG_TRACE)
printf("\n  %%12 = zext i8 %%11 to i32, !dbg !3 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_62_count);
  llvm_cbe_tmp__10 = (unsigned int )((unsigned int )(unsigned char )llvm_cbe_tmp__9&255U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__10);
if (AESL_DEBUG_TRACE)
printf("\n  %%13 = sub nsw i32 %%12, %%Z1, !dbg !3 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_63_count);
  llvm_cbe_tmp__11 = (unsigned int )((unsigned int )(llvm_cbe_tmp__10&4294967295ull)) - ((unsigned int )(llvm_cbe_Z1&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__11&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%14 = getelementptr inbounds i8* %%x2, i64 %%9, !dbg !4 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_66_count);
  llvm_cbe_tmp__12 = ( char *)(&llvm_cbe_x2[(((signed long long )llvm_cbe_tmp__7))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__7));
}
if (AESL_DEBUG_TRACE)
printf("\n  %%15 = load i8* %%14, align 1, !dbg !4 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_67_count);
  llvm_cbe_tmp__13 = (unsigned char )*llvm_cbe_tmp__12;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__13);
if (AESL_DEBUG_TRACE)
printf("\n  %%16 = zext i8 %%15 to i32, !dbg !4 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_68_count);
  llvm_cbe_tmp__14 = (unsigned int )((unsigned int )(unsigned char )llvm_cbe_tmp__13&255U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__14);
if (AESL_DEBUG_TRACE)
printf("\n  %%17 = sub nsw i32 %%16, %%Z2, !dbg !4 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_69_count);
  llvm_cbe_tmp__15 = (unsigned int )((unsigned int )(llvm_cbe_tmp__14&4294967295ull)) - ((unsigned int )(llvm_cbe_Z2&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__15&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%18 = call fastcc i32 @aesl_internal_multiply_by_quantized_multiplier(i32 %%13, i32 %%4, i32 %%5), !dbg !7 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_76_count);
  llvm_cbe_tmp__16 = (unsigned int )aesl_internal_multiply_by_quantized_multiplier(llvm_cbe_tmp__11, llvm_cbe_tmp__3, llvm_cbe_tmp__4);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = 0x%X",llvm_cbe_tmp__11);
printf("\nArgument  = 0x%X",llvm_cbe_tmp__3);
printf("\nArgument  = 0x%X",llvm_cbe_tmp__4);
printf("\nReturn  = 0x%X",llvm_cbe_tmp__16);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%19 = call fastcc i32 @aesl_internal_multiply_by_quantized_multiplier(i32 %%17, i32 %%6, i32 %%7), !dbg !7 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_83_count);
  llvm_cbe_tmp__17 = (unsigned int )aesl_internal_multiply_by_quantized_multiplier(llvm_cbe_tmp__15, llvm_cbe_tmp__5, llvm_cbe_tmp__6);
if (AESL_DEBUG_TRACE) {
printf("\nArgument  = 0x%X",llvm_cbe_tmp__15);
printf("\nArgument  = 0x%X",llvm_cbe_tmp__5);
printf("\nArgument  = 0x%X",llvm_cbe_tmp__6);
printf("\nReturn  = 0x%X",llvm_cbe_tmp__17);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%20 = add i32 %%18, %%Zy, !dbg !6 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_86_count);
  llvm_cbe_tmp__18 = (unsigned int )((unsigned int )(llvm_cbe_tmp__16&4294967295ull)) + ((unsigned int )(llvm_cbe_Zy&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__18&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%21 = add i32 %%20, %%19, !dbg !6 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_87_count);
  llvm_cbe_tmp__19 = (unsigned int )((unsigned int )(llvm_cbe_tmp__18&4294967295ull)) + ((unsigned int )(llvm_cbe_tmp__17&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__19&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%. = select i1 %%22, i32 0, i32 %%21, !dbg !8 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe__2e__count);
  llvm_cbe__2e_ = (unsigned int )(((((signed int )llvm_cbe_tmp__19) < ((signed int )0u))) ? ((unsigned int )0u) : ((unsigned int )llvm_cbe_tmp__19));
if (AESL_DEBUG_TRACE)
printf("\n. = 0x%X\n", llvm_cbe__2e_);
if (AESL_DEBUG_TRACE)
printf("\n  %%24 = trunc i32 %%. to i8, !dbg !4 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_95_count);
  llvm_cbe_tmp__20 = (unsigned char )((unsigned char )llvm_cbe__2e_&255U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__20);
if (AESL_DEBUG_TRACE)
printf("\n  %%25 = select i1 %%23, i8 -1, i8 %%24, !dbg !4 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_96_count);
  llvm_cbe_tmp__21 = (unsigned char )(((((signed int )llvm_cbe__2e_) > ((signed int )255u))) ? ((unsigned char )((unsigned char )-1)) : ((unsigned char )llvm_cbe_tmp__20));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__21);
if (AESL_DEBUG_TRACE)
printf("\n  %%26 = getelementptr inbounds i8* %%y, i64 %%9, !dbg !4 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_97_count);
  llvm_cbe_tmp__22 = ( char *)(&llvm_cbe_y[(((signed long long )llvm_cbe_tmp__7))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__7));
}
if (AESL_DEBUG_TRACE)
printf("\n  store i8 %%25, i8* %%26, align 1, !dbg !4 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_98_count);
  *llvm_cbe_tmp__22 = llvm_cbe_tmp__21;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__21);
if (AESL_DEBUG_TRACE)
printf("\n  %%27 = add nsw i32 %%storemerge3, 1, !dbg !7 for 0x%I64xth hint within @add_ref  --> \n", ++aesl_llvm_cbe_99_count);
  llvm_cbe_tmp__23 = (unsigned int )((unsigned int )(llvm_cbe_storemerge3&4294967295ull)) + ((unsigned int )(1u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__23&4294967295ull)));
  if (((llvm_cbe_tmp__23&4294967295U) == (llvm_cbe_size&4294967295U))) {
    goto llvm_cbe__2e__crit_edge;
  } else {
    llvm_cbe_storemerge3__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__23;   /* for PHI node */
    goto llvm_cbe_tmp__24;
  }

  } while (1); /* end of syntactic loop '' */
llvm_cbe__2e__crit_edge:
  if (AESL_DEBUG_TRACE)
      printf("\nEND @add_ref}\n");
  return;
}


static signed int aesl_internal_multiply_by_quantized_multiplier(signed int llvm_cbe_x, signed int llvm_cbe_multiplier, signed int llvm_cbe_shift) {
  static  unsigned long long aesl_llvm_cbe_108_count = 0;
  static  unsigned long long aesl_llvm_cbe_109_count = 0;
  static  unsigned long long aesl_llvm_cbe_110_count = 0;
  static  unsigned long long aesl_llvm_cbe_111_count = 0;
  static  unsigned long long aesl_llvm_cbe_112_count = 0;
  unsigned int llvm_cbe_tmp__25;
  static  unsigned long long aesl_llvm_cbe_113_count = 0;
  static  unsigned long long aesl_llvm_cbe_114_count = 0;
  static  unsigned long long aesl_llvm_cbe_115_count = 0;
  static  unsigned long long aesl_llvm_cbe_116_count = 0;
  static  unsigned long long aesl_llvm_cbe_117_count = 0;
  static  unsigned long long aesl_llvm_cbe_118_count = 0;
  static  unsigned long long aesl_llvm_cbe_119_count = 0;
  unsigned long long llvm_cbe_tmp__26;
  static  unsigned long long aesl_llvm_cbe_120_count = 0;
  static  unsigned long long aesl_llvm_cbe_121_count = 0;
  unsigned long long llvm_cbe_tmp__27;
  static  unsigned long long aesl_llvm_cbe_122_count = 0;
  unsigned long long llvm_cbe_tmp__28;
  static  unsigned long long aesl_llvm_cbe_123_count = 0;
  static  unsigned long long aesl_llvm_cbe_124_count = 0;
  static  unsigned long long aesl_llvm_cbe_125_count = 0;
  static  unsigned long long aesl_llvm_cbe_126_count = 0;
  static  unsigned long long aesl_llvm_cbe_127_count = 0;
  static  unsigned long long aesl_llvm_cbe_128_count = 0;
  static  unsigned long long aesl_llvm_cbe_129_count = 0;
  static  unsigned long long aesl_llvm_cbe_130_count = 0;
  static  unsigned long long aesl_llvm_cbe_131_count = 0;
  unsigned int llvm_cbe_tmp__29;
  static  unsigned long long aesl_llvm_cbe_132_count = 0;
  unsigned long long llvm_cbe_tmp__30;
  static  unsigned long long aesl_llvm_cbe_133_count = 0;
  unsigned long long llvm_cbe_tmp__31;
  static  unsigned long long aesl_llvm_cbe_134_count = 0;
  static  unsigned long long aesl_llvm_cbe_135_count = 0;
  static  unsigned long long aesl_llvm_cbe_136_count = 0;
  static  unsigned long long aesl_llvm_cbe_137_count = 0;
  static  unsigned long long aesl_llvm_cbe_138_count = 0;
  unsigned long long llvm_cbe_tmp__32;
  static  unsigned long long aesl_llvm_cbe_139_count = 0;
  static  unsigned long long aesl_llvm_cbe_140_count = 0;
  unsigned long long llvm_cbe_tmp__33;
  static  unsigned long long aesl_llvm_cbe_141_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge_count = 0;
  unsigned long long llvm_cbe_storemerge;
  static  unsigned long long aesl_llvm_cbe_142_count = 0;
  static  unsigned long long aesl_llvm_cbe_143_count = 0;
  static  unsigned long long aesl_llvm_cbe_144_count = 0;
  static  unsigned long long aesl_llvm_cbe_145_count = 0;
  static  unsigned long long aesl_llvm_cbe_146_count = 0;
  static  unsigned long long aesl_llvm_cbe_147_count = 0;
  static  unsigned long long aesl_llvm_cbe_148_count = 0;
  unsigned long long llvm_cbe_tmp__34;
  static  unsigned long long aesl_llvm_cbe_149_count = 0;
  unsigned long long llvm_cbe_tmp__35;
  static  unsigned long long aesl_llvm_cbe_150_count = 0;
  static  unsigned long long aesl_llvm_cbe_151_count = 0;
  unsigned int llvm_cbe_tmp__36;
  static  unsigned long long aesl_llvm_cbe_152_count = 0;
  unsigned long long llvm_cbe_tmp__37;
  static  unsigned long long aesl_llvm_cbe_153_count = 0;
  unsigned long long llvm_cbe_tmp__38;
  static  unsigned long long aesl_llvm_cbe_154_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge1_2e_in_count = 0;
  unsigned long long llvm_cbe_storemerge1_2e_in;
  unsigned long long llvm_cbe_storemerge1_2e_in__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_storemerge1_count = 0;
  unsigned int llvm_cbe_storemerge1;
  static  unsigned long long aesl_llvm_cbe_155_count = 0;

const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @aesl_internal_multiply_by_quantized_multiplier\n");
if (AESL_DEBUG_TRACE)
printf("\n  %%1 = add nsw i32 %%shift, 31, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_112_count);
  llvm_cbe_tmp__25 = (unsigned int )((unsigned int )(llvm_cbe_shift&4294967295ull)) + ((unsigned int )(31u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__25&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%2 = sext i32 %%x to i64, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_119_count);
  llvm_cbe_tmp__26 = (unsigned long long )((signed long long )(signed int )llvm_cbe_x);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__26);
if (AESL_DEBUG_TRACE)
printf("\n  %%3 = sext i32 %%multiplier to i64, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_121_count);
  llvm_cbe_tmp__27 = (unsigned long long )((signed long long )(signed int )llvm_cbe_multiplier);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__27);
if (AESL_DEBUG_TRACE)
printf("\n  %%4 = mul nsw i64 %%3, %%2, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_122_count);
  llvm_cbe_tmp__28 = (unsigned long long )((unsigned long long )(llvm_cbe_tmp__27&18446744073709551615ull)) * ((unsigned long long )(llvm_cbe_tmp__26&18446744073709551615ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", ((unsigned long long )(llvm_cbe_tmp__28&18446744073709551615ull)));
  if ((((signed int )llvm_cbe_tmp__25) > ((signed int )0u))) {
    goto llvm_cbe_tmp__39;
  } else {
    goto llvm_cbe_tmp__40;
  }

llvm_cbe_tmp__39:
if (AESL_DEBUG_TRACE)
printf("\n  %%7 = add nsw i32 %%shift, 30, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_131_count);
  llvm_cbe_tmp__29 = (unsigned int )((unsigned int )(llvm_cbe_shift&4294967295ull)) + ((unsigned int )(30u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__29&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%8 = zext i32 %%7 to i64, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_132_count);
  llvm_cbe_tmp__30 = (unsigned long long )((unsigned long long )(unsigned int )llvm_cbe_tmp__29&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__30);
if (AESL_DEBUG_TRACE)
printf("\n  %%9 = shl i64 1, %%8, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_133_count);
  llvm_cbe_tmp__31 = (unsigned long long )1ull << llvm_cbe_tmp__30;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__31);
if (AESL_DEBUG_TRACE)
printf("\n  %%11 = sub nsw i64 %%4, %%9, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_138_count);
  llvm_cbe_tmp__32 = (unsigned long long )((unsigned long long )(llvm_cbe_tmp__28&18446744073709551615ull)) - ((unsigned long long )(llvm_cbe_tmp__31&18446744073709551615ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", ((unsigned long long )(llvm_cbe_tmp__32&18446744073709551615ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%12 = add nsw i64 %%9, %%4, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_140_count);
  llvm_cbe_tmp__33 = (unsigned long long )((unsigned long long )(llvm_cbe_tmp__31&18446744073709551615ull)) + ((unsigned long long )(llvm_cbe_tmp__28&18446744073709551615ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", ((unsigned long long )(llvm_cbe_tmp__33&18446744073709551615ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge = select i1 %%10, i64 %%12, i64 %%11, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_storemerge_count);
  llvm_cbe_storemerge = (unsigned long long )(((((signed long long )llvm_cbe_tmp__28) > ((signed long long )18446744073709551615ull))) ? ((unsigned long long )llvm_cbe_tmp__33) : ((unsigned long long )llvm_cbe_tmp__32));
if (AESL_DEBUG_TRACE)
printf("\nstoremerge = 0x%I64X\n", llvm_cbe_storemerge);
if (AESL_DEBUG_TRACE)
printf("\n  %%13 = zext i32 %%1 to i64, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_148_count);
  llvm_cbe_tmp__34 = (unsigned long long )((unsigned long long )(unsigned int )llvm_cbe_tmp__25&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__34);
if (AESL_DEBUG_TRACE)
printf("\n  %%14 = ashr i64 %%storemerge, %%13, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_149_count);
  llvm_cbe_tmp__35 = (unsigned long long )((signed long long )(((signed long long )llvm_cbe_storemerge) >> ((signed long long )llvm_cbe_tmp__34)));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", ((signed long long )llvm_cbe_tmp__35));
  llvm_cbe_storemerge1_2e_in__PHI_TEMPORARY = (unsigned long long )llvm_cbe_tmp__35;   /* for PHI node */
  goto llvm_cbe_tmp__41;

llvm_cbe_tmp__40:
if (AESL_DEBUG_TRACE)
printf("\n  %%16 = sub i32 -31, %%shift, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_151_count);
  llvm_cbe_tmp__36 = (unsigned int )((unsigned int )(4294967265u&4294967295ull)) - ((unsigned int )(llvm_cbe_shift&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__36&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%17 = zext i32 %%16 to i64, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_152_count);
  llvm_cbe_tmp__37 = (unsigned long long )((unsigned long long )(unsigned int )llvm_cbe_tmp__36&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__37);
if (AESL_DEBUG_TRACE)
printf("\n  %%18 = shl i64 %%4, %%17, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_153_count);
  llvm_cbe_tmp__38 = (unsigned long long )llvm_cbe_tmp__28 << llvm_cbe_tmp__37;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__38);
  llvm_cbe_storemerge1_2e_in__PHI_TEMPORARY = (unsigned long long )llvm_cbe_tmp__38;   /* for PHI node */
  goto llvm_cbe_tmp__41;

llvm_cbe_tmp__41:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge1.in = phi i64 [ %%14, %%6 ], [ %%18, %%15  for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_storemerge1_2e_in_count);
  llvm_cbe_storemerge1_2e_in = (unsigned long long )llvm_cbe_storemerge1_2e_in__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge1.in = 0x%I64X",llvm_cbe_storemerge1_2e_in);
printf("\n = 0x%I64X",llvm_cbe_tmp__35);
printf("\n = 0x%I64X",llvm_cbe_tmp__38);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge1 = trunc i64 %%storemerge1.in to i32, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_storemerge1_count);
  llvm_cbe_storemerge1 = (unsigned int )((unsigned int )llvm_cbe_storemerge1_2e_in&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\nstoremerge1 = 0x%X\n", llvm_cbe_storemerge1);
  if (AESL_DEBUG_TRACE)
      printf("\nEND @aesl_internal_multiply_by_quantized_multiplier}\n");
  return llvm_cbe_storemerge1;
}

