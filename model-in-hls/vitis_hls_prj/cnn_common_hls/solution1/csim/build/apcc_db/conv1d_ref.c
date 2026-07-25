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
void conv1d_ref( char *llvm_cbe_input,  char *llvm_cbe_weight, signed int *llvm_cbe_bias,  char *llvm_cbe_output, signed int llvm_cbe_in_ch, signed int llvm_cbe_out_ch, signed int llvm_cbe_in_len, signed int llvm_cbe_kernel, signed int llvm_cbe_stride, signed int llvm_cbe_padding, signed int *llvm_cbe_multiplier, signed int *llvm_cbe_shift, signed int llvm_cbe_Zx, signed int *llvm_cbe_Zw, signed int llvm_cbe_Zy);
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

void conv1d_ref( char *llvm_cbe_input,  char *llvm_cbe_weight, signed int *llvm_cbe_bias,  char *llvm_cbe_output, signed int llvm_cbe_in_ch, signed int llvm_cbe_out_ch, signed int llvm_cbe_in_len, signed int llvm_cbe_kernel, signed int llvm_cbe_stride, signed int llvm_cbe_padding, signed int *llvm_cbe_multiplier, signed int *llvm_cbe_shift, signed int llvm_cbe_Zx, signed int *llvm_cbe_Zw, signed int llvm_cbe_Zy) {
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
  unsigned int llvm_cbe_tmp__1;
  static  unsigned long long aesl_llvm_cbe_41_count = 0;
  unsigned int llvm_cbe_tmp__2;
  static  unsigned long long aesl_llvm_cbe_42_count = 0;
  unsigned int llvm_cbe_tmp__3;
  static  unsigned long long aesl_llvm_cbe_43_count = 0;
  unsigned int llvm_cbe_tmp__4;
  static  unsigned long long aesl_llvm_cbe_44_count = 0;
  unsigned int llvm_cbe_tmp__5;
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
  unsigned char llvm_cbe_tmp__6;
  static  unsigned long long aesl_llvm_cbe_63_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge16_count = 0;
  unsigned int llvm_cbe_storemerge16;
  unsigned int llvm_cbe_storemerge16__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_64_count = 0;
  static  unsigned long long aesl_llvm_cbe_65_count = 0;
  static  unsigned long long aesl_llvm_cbe_66_count = 0;
  static  unsigned long long aesl_llvm_cbe_67_count = 0;
  static  unsigned long long aesl_llvm_cbe_68_count = 0;
  static  unsigned long long aesl_llvm_cbe_69_count = 0;
  unsigned long long llvm_cbe_tmp__7;
  static  unsigned long long aesl_llvm_cbe_70_count = 0;
  signed int *llvm_cbe_tmp__8;
  static  unsigned long long aesl_llvm_cbe_71_count = 0;
  unsigned int llvm_cbe_tmp__9;
  static  unsigned long long aesl_llvm_cbe_72_count = 0;
  signed int *llvm_cbe_tmp__10;
  static  unsigned long long aesl_llvm_cbe_73_count = 0;
  signed int *llvm_cbe_tmp__11;
  static  unsigned long long aesl_llvm_cbe_74_count = 0;
  signed int *llvm_cbe_tmp__12;
  static  unsigned long long aesl_llvm_cbe_75_count = 0;
  unsigned int llvm_cbe_tmp__13;
  static  unsigned long long aesl_llvm_cbe_76_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge113_count = 0;
  unsigned int llvm_cbe_storemerge113;
  unsigned int llvm_cbe_storemerge113__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_77_count = 0;
  unsigned int llvm_cbe_tmp__14;
  static  unsigned long long aesl_llvm_cbe_78_count = 0;
  static  unsigned long long aesl_llvm_cbe_79_count = 0;
  static  unsigned long long aesl_llvm_cbe_80_count = 0;
  static  unsigned long long aesl_llvm_cbe_81_count = 0;
  static  unsigned long long aesl_llvm_cbe_82_count = 0;
  static  unsigned long long aesl_llvm_cbe_83_count = 0;
  static  unsigned long long aesl_llvm_cbe_84_count = 0;
  static  unsigned long long aesl_llvm_cbe_85_count = 0;
  static  unsigned long long aesl_llvm_cbe_86_count = 0;
  static  unsigned long long aesl_llvm_cbe_87_count = 0;
  unsigned int llvm_cbe_tmp__15;
  static  unsigned long long aesl_llvm_cbe_88_count = 0;
  unsigned int llvm_cbe_tmp__16;
  static  unsigned long long aesl_llvm_cbe_89_count = 0;
  static  unsigned long long aesl_llvm_cbe_90_count = 0;
  unsigned int llvm_cbe_tmp__17;
  static  unsigned long long aesl_llvm_cbe_91_count = 0;
  static  unsigned long long aesl_llvm_cbe_92_count = 0;
  static  unsigned long long aesl_llvm_cbe_93_count = 0;
  static  unsigned long long aesl_llvm_cbe_94_count = 0;
  static  unsigned long long aesl_llvm_cbe_95_count = 0;
  static  unsigned long long aesl_llvm_cbe_exitcond19_count = 0;
  static  unsigned long long aesl_llvm_cbe_96_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge5_2e_us_count = 0;
  unsigned char llvm_cbe_storemerge5_2e_us;
  unsigned char llvm_cbe_storemerge5_2e_us__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_97_count = 0;
  static  unsigned long long aesl_llvm_cbe_98_count = 0;
  unsigned int llvm_cbe_tmp__18;
  static  unsigned long long aesl_llvm_cbe_99_count = 0;
  unsigned int llvm_cbe_tmp__19;
  static  unsigned long long aesl_llvm_cbe_100_count = 0;
  static  unsigned long long aesl_llvm_cbe_101_count = 0;
  static  unsigned long long aesl_llvm_cbe_102_count = 0;
  unsigned int llvm_cbe_tmp__20;
  static  unsigned long long aesl_llvm_cbe_103_count = 0;
  static  unsigned long long aesl_llvm_cbe_104_count = 0;
  static  unsigned long long aesl_llvm_cbe_105_count = 0;
  unsigned long long llvm_cbe_tmp__21;
  static  unsigned long long aesl_llvm_cbe_106_count = 0;
   char *llvm_cbe_tmp__22;
  static  unsigned long long aesl_llvm_cbe_107_count = 0;
  unsigned char llvm_cbe_tmp__23;
  static  unsigned long long aesl_llvm_cbe_108_count = 0;
  static  unsigned long long aesl_llvm_cbe_109_count = 0;
  static  unsigned long long aesl_llvm_cbe_110_count = 0;
  unsigned int llvm_cbe_tmp__24;
  static  unsigned long long aesl_llvm_cbe_111_count = 0;
  unsigned int llvm_cbe_tmp__25;
  static  unsigned long long aesl_llvm_cbe_112_count = 0;
  static  unsigned long long aesl_llvm_cbe_113_count = 0;
  static  unsigned long long aesl_llvm_cbe_114_count = 0;
  unsigned int llvm_cbe_tmp__26;
  static  unsigned long long aesl_llvm_cbe_115_count = 0;
  unsigned int llvm_cbe_tmp__27;
  static  unsigned long long aesl_llvm_cbe_116_count = 0;
  static  unsigned long long aesl_llvm_cbe_117_count = 0;
  static  unsigned long long aesl_llvm_cbe_118_count = 0;
  static  unsigned long long aesl_llvm_cbe_119_count = 0;
  unsigned int llvm_cbe_tmp__28;
  static  unsigned long long aesl_llvm_cbe_120_count = 0;
  static  unsigned long long aesl_llvm_cbe_121_count = 0;
  static  unsigned long long aesl_llvm_cbe_122_count = 0;
  static  unsigned long long aesl_llvm_cbe_123_count = 0;
  static  unsigned long long aesl_llvm_cbe_124_count = 0;
  static  unsigned long long aesl_llvm_cbe_exitcond_count = 0;
  static  unsigned long long aesl_llvm_cbe_125_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge47_2e_us_count = 0;
  unsigned int llvm_cbe_storemerge47_2e_us;
  unsigned int llvm_cbe_storemerge47_2e_us__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_126_count = 0;
  unsigned int llvm_cbe_tmp__29;
  unsigned int llvm_cbe_tmp__29__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_127_count = 0;
  unsigned int llvm_cbe_tmp__30;
  static  unsigned long long aesl_llvm_cbe_128_count = 0;
  static  unsigned long long aesl_llvm_cbe_129_count = 0;
  static  unsigned long long aesl_llvm_cbe_130_count = 0;
  static  unsigned long long aesl_llvm_cbe_131_count = 0;
  static  unsigned long long aesl_llvm_cbe_132_count = 0;
  static  unsigned long long aesl_llvm_cbe_133_count = 0;
  static  unsigned long long aesl_llvm_cbe_or_2e_cond_2e_us_count = 0;
  bool llvm_cbe_or_2e_cond_2e_us;
  static  unsigned long long aesl_llvm_cbe_134_count = 0;
  static  unsigned long long aesl_llvm_cbe_135_count = 0;
  unsigned int llvm_cbe_tmp__31;
  static  unsigned long long aesl_llvm_cbe_136_count = 0;
  unsigned long long llvm_cbe_tmp__32;
  static  unsigned long long aesl_llvm_cbe_137_count = 0;
   char *llvm_cbe_tmp__33;
  static  unsigned long long aesl_llvm_cbe_138_count = 0;
  unsigned char llvm_cbe_tmp__34;
  static  unsigned long long aesl_llvm_cbe_139_count = 0;
  static  unsigned long long aesl_llvm_cbe_140_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge29_2e_us_count = 0;
  unsigned int llvm_cbe_storemerge29_2e_us;
  unsigned int llvm_cbe_storemerge29_2e_us__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_141_count = 0;
  unsigned int llvm_cbe_tmp__35;
  unsigned int llvm_cbe_tmp__35__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_142_count = 0;
  static  unsigned long long aesl_llvm_cbe_143_count = 0;
  static  unsigned long long aesl_llvm_cbe_144_count = 0;
  static  unsigned long long aesl_llvm_cbe_145_count = 0;
  static  unsigned long long aesl_llvm_cbe_146_count = 0;
  unsigned int llvm_cbe_tmp__36;
  static  unsigned long long aesl_llvm_cbe_147_count = 0;
  unsigned int llvm_cbe_tmp__37;
  static  unsigned long long aesl_llvm_cbe_148_count = 0;
  unsigned int llvm_cbe_tmp__38;
  static  unsigned long long aesl_llvm_cbe_149_count = 0;
  unsigned int llvm_cbe_tmp__39;
  static  unsigned long long aesl_llvm_cbe_150_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge29_count = 0;
  unsigned int llvm_cbe_storemerge29;
  unsigned int llvm_cbe_storemerge29__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_151_count = 0;
  static  unsigned long long aesl_llvm_cbe_152_count = 0;
  static  unsigned long long aesl_llvm_cbe_153_count = 0;
  static  unsigned long long aesl_llvm_cbe_154_count = 0;
  static  unsigned long long aesl_llvm_cbe_155_count = 0;
  unsigned int llvm_cbe_tmp__40;
  static  unsigned long long aesl_llvm_cbe_156_count = 0;
  static  unsigned long long aesl_llvm_cbe_157_count = 0;
  static  unsigned long long aesl_llvm_cbe_158_count = 0;
  static  unsigned long long aesl_llvm_cbe_159_count = 0;
  static  unsigned long long aesl_llvm_cbe_160_count = 0;
  static  unsigned long long aesl_llvm_cbe_exitcond20_count = 0;
  static  unsigned long long aesl_llvm_cbe_161_count = 0;
  static  unsigned long long aesl_llvm_cbe__2e_lcssa8_count = 0;
  unsigned int llvm_cbe__2e_lcssa8;
  unsigned int llvm_cbe__2e_lcssa8__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_162_count = 0;
  unsigned int llvm_cbe_tmp__41;
  static  unsigned long long aesl_llvm_cbe_163_count = 0;
  unsigned int llvm_cbe_tmp__42;
  static  unsigned long long aesl_llvm_cbe_164_count = 0;
  unsigned int llvm_cbe_tmp__43;
  static  unsigned long long aesl_llvm_cbe_165_count = 0;
  static  unsigned long long aesl_llvm_cbe_166_count = 0;
  static  unsigned long long aesl_llvm_cbe_167_count = 0;
  unsigned int llvm_cbe_tmp__44;
  static  unsigned long long aesl_llvm_cbe_168_count = 0;
  static  unsigned long long aesl_llvm_cbe_169_count = 0;
  static  unsigned long long aesl_llvm_cbe_170_count = 0;
  static  unsigned long long aesl_llvm_cbe__2e__count = 0;
  unsigned int llvm_cbe__2e_;
  static  unsigned long long aesl_llvm_cbe_171_count = 0;
  static  unsigned long long aesl_llvm_cbe_172_count = 0;
  static  unsigned long long aesl_llvm_cbe_173_count = 0;
  static  unsigned long long aesl_llvm_cbe_174_count = 0;
  static  unsigned long long aesl_llvm_cbe_175_count = 0;
  unsigned char llvm_cbe_tmp__45;
  static  unsigned long long aesl_llvm_cbe_176_count = 0;
  unsigned char llvm_cbe_tmp__46;
  static  unsigned long long aesl_llvm_cbe_177_count = 0;
  unsigned int llvm_cbe_tmp__47;
  static  unsigned long long aesl_llvm_cbe_178_count = 0;
  unsigned long long llvm_cbe_tmp__48;
  static  unsigned long long aesl_llvm_cbe_179_count = 0;
   char *llvm_cbe_tmp__49;
  static  unsigned long long aesl_llvm_cbe_180_count = 0;
  static  unsigned long long aesl_llvm_cbe_181_count = 0;
  unsigned int llvm_cbe_tmp__50;
  static  unsigned long long aesl_llvm_cbe_182_count = 0;
  static  unsigned long long aesl_llvm_cbe_183_count = 0;
  static  unsigned long long aesl_llvm_cbe_184_count = 0;
  static  unsigned long long aesl_llvm_cbe_185_count = 0;
  static  unsigned long long aesl_llvm_cbe_186_count = 0;
  static  unsigned long long aesl_llvm_cbe_exitcond21_count = 0;
  static  unsigned long long aesl_llvm_cbe_187_count = 0;
  static  unsigned long long aesl_llvm_cbe_188_count = 0;
  unsigned int llvm_cbe_tmp__51;
  static  unsigned long long aesl_llvm_cbe_189_count = 0;
  static  unsigned long long aesl_llvm_cbe_190_count = 0;
  static  unsigned long long aesl_llvm_cbe_191_count = 0;
  static  unsigned long long aesl_llvm_cbe_192_count = 0;
  static  unsigned long long aesl_llvm_cbe_193_count = 0;
  static  unsigned long long aesl_llvm_cbe_194_count = 0;
  static  unsigned long long aesl_llvm_cbe_195_count = 0;
  static  unsigned long long aesl_llvm_cbe_196_count = 0;
  static  unsigned long long aesl_llvm_cbe_197_count = 0;
  static  unsigned long long aesl_llvm_cbe_exitcond22_count = 0;
  static  unsigned long long aesl_llvm_cbe_198_count = 0;
  static  unsigned long long aesl_llvm_cbe_199_count = 0;

const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @conv1d_ref\n");
if (AESL_DEBUG_TRACE)
printf("\n  %%1 = shl i32 %%padding, 1, !dbg !7 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_40_count);
  llvm_cbe_tmp__1 = (unsigned int )llvm_cbe_padding << 1u;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__1);
if (AESL_DEBUG_TRACE)
printf("\n  %%2 = sub i32 %%in_len, %%kernel, !dbg !7 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_41_count);
  llvm_cbe_tmp__2 = (unsigned int )((unsigned int )(llvm_cbe_in_len&4294967295ull)) - ((unsigned int )(llvm_cbe_kernel&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__2&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%3 = add i32 %%2, %%1, !dbg !7 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_42_count);
  llvm_cbe_tmp__3 = (unsigned int )((unsigned int )(llvm_cbe_tmp__2&4294967295ull)) + ((unsigned int )(llvm_cbe_tmp__1&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__3&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%4 = sdiv i32 %%3, %%stride, !dbg !7 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_43_count);
  llvm_cbe_tmp__4 = (unsigned int )((signed int )(((signed int )llvm_cbe_tmp__3) / ((signed int )llvm_cbe_stride)));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((signed int )llvm_cbe_tmp__4));
if (AESL_DEBUG_TRACE)
printf("\n  %%5 = add nsw i32 %%4, 1, !dbg !7 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_44_count);
  llvm_cbe_tmp__5 = (unsigned int )((unsigned int )(llvm_cbe_tmp__4&4294967295ull)) + ((unsigned int )(1u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__5&4294967295ull)));
  if ((((signed int )llvm_cbe_out_ch) > ((signed int )0u))) {
    goto llvm_cbe__2e_preheader12_2e_lr_2e_ph;
  } else {
    goto llvm_cbe__2e__crit_edge17;
  }

llvm_cbe__2e_preheader12_2e_lr_2e_ph:
if (AESL_DEBUG_TRACE)
printf("\n  %%10 = trunc i32 %%Zx to i8, !dbg !8 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_62_count);
  llvm_cbe_tmp__6 = (unsigned char )((unsigned char )llvm_cbe_Zx&255U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__6);
  llvm_cbe_storemerge16__PHI_TEMPORARY = (unsigned int )0u;   /* for PHI node */
  goto llvm_cbe__2e_preheader12;

  do {     /* Syntactic loop '.preheader12' to make GCC happy */
llvm_cbe__2e_preheader12:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge16 = phi i32 [ 0, %%.preheader12.lr.ph ], [ %%65, %%._crit_edge15  for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_storemerge16_count);
  llvm_cbe_storemerge16 = (unsigned int )llvm_cbe_storemerge16__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge16 = 0x%X",llvm_cbe_storemerge16);
printf("\n = 0x%X",0u);
printf("\n = 0x%X",llvm_cbe_tmp__51);
}
  if ((((signed int )llvm_cbe_tmp__5) > ((signed int )0u))) {
    goto llvm_cbe__2e_lr_2e_ph14;
  } else {
    goto llvm_cbe__2e__crit_edge15;
  }

llvm_cbe__2e__crit_edge15:
if (AESL_DEBUG_TRACE)
printf("\n  %%65 = add nsw i32 %%storemerge16, 1, !dbg !10 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_188_count);
  llvm_cbe_tmp__51 = (unsigned int )((unsigned int )(llvm_cbe_storemerge16&4294967295ull)) + ((unsigned int )(1u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__51&4294967295ull)));
  if (((llvm_cbe_tmp__51&4294967295U) == (llvm_cbe_out_ch&4294967295U))) {
    goto llvm_cbe__2e__crit_edge17;
  } else {
    llvm_cbe_storemerge16__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__51;   /* for PHI node */
    goto llvm_cbe__2e_preheader12;
  }

  do {     /* Syntactic loop '' to make GCC happy */
llvm_cbe_tmp__52:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge113 = phi i32 [ 0, %%.lr.ph14 ], [ %%64, %%._crit_edge10  for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_storemerge113_count);
  llvm_cbe_storemerge113 = (unsigned int )llvm_cbe_storemerge113__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge113 = 0x%X",llvm_cbe_storemerge113);
printf("\n = 0x%X",0u);
printf("\n = 0x%X",llvm_cbe_tmp__50);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%19 = load i32* %%12, align 4, !dbg !5 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_77_count);
  llvm_cbe_tmp__14 = (unsigned int )*llvm_cbe_tmp__8;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__14);
  if ((((signed int )llvm_cbe_in_ch) > ((signed int )0u))) {
    goto llvm_cbe__2e_preheader_2e_lr_2e_ph;
  } else {
    llvm_cbe__2e_lcssa8__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__14;   /* for PHI node */
    goto llvm_cbe__2e__crit_edge10;
  }

llvm_cbe__2e__crit_edge10:
if (AESL_DEBUG_TRACE)
printf("\n  %%.lcssa8 = phi i32 [ %%19, %%18 ], [ %%34, %%22 ], [ %%19, %%51  for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe__2e_lcssa8_count);
  llvm_cbe__2e_lcssa8 = (unsigned int )llvm_cbe__2e_lcssa8__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\n.lcssa8 = 0x%X",llvm_cbe__2e_lcssa8);
printf("\n = 0x%X",llvm_cbe_tmp__14);
printf("\n = 0x%X",llvm_cbe_tmp__27);
printf("\n = 0x%X",llvm_cbe_tmp__14);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%53 = load i32* %%15, align 4, !dbg !8 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_162_count);
  llvm_cbe_tmp__41 = (unsigned int )*llvm_cbe_tmp__11;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__41);
if (AESL_DEBUG_TRACE)
printf("\n  %%54 = load i32* %%16, align 4, !dbg !8 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_163_count);
  llvm_cbe_tmp__42 = (unsigned int )*llvm_cbe_tmp__12;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__42);
if (AESL_DEBUG_TRACE)
printf("\n  %%55 = tail call fastcc i32 @aesl_internal_multiply_by_quantized_multiplier(i32 %%.lcssa8, i32 %%53, i32 %%54), !dbg !8 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_164_count);
  llvm_cbe_tmp__43 = (unsigned int ) /*tail*/ aesl_internal_multiply_by_quantized_multiplier(llvm_cbe__2e_lcssa8, llvm_cbe_tmp__41, llvm_cbe_tmp__42);
if (AESL_DEBUG_TRACE) {
printf("\nArgument .lcssa8 = 0x%X",llvm_cbe__2e_lcssa8);
printf("\nArgument  = 0x%X",llvm_cbe_tmp__41);
printf("\nArgument  = 0x%X",llvm_cbe_tmp__42);
printf("\nReturn  = 0x%X",llvm_cbe_tmp__43);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%56 = add nsw i32 %%55, %%Zy, !dbg !9 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_167_count);
  llvm_cbe_tmp__44 = (unsigned int )((unsigned int )(llvm_cbe_tmp__43&4294967295ull)) + ((unsigned int )(llvm_cbe_Zy&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__44&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%. = select i1 %%57, i32 0, i32 %%56, !dbg !11 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe__2e__count);
  llvm_cbe__2e_ = (unsigned int )(((((signed int )llvm_cbe_tmp__44) < ((signed int )0u))) ? ((unsigned int )0u) : ((unsigned int )llvm_cbe_tmp__44));
if (AESL_DEBUG_TRACE)
printf("\n. = 0x%X\n", llvm_cbe__2e_);
if (AESL_DEBUG_TRACE)
printf("\n  %%59 = trunc i32 %%. to i8, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_175_count);
  llvm_cbe_tmp__45 = (unsigned char )((unsigned char )llvm_cbe__2e_&255U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__45);
if (AESL_DEBUG_TRACE)
printf("\n  %%60 = select i1 %%58, i8 -1, i8 %%59, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_176_count);
  llvm_cbe_tmp__46 = (unsigned char )(((((signed int )llvm_cbe__2e_) > ((signed int )255u))) ? ((unsigned char )((unsigned char )-1)) : ((unsigned char )llvm_cbe_tmp__45));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__46);
if (AESL_DEBUG_TRACE)
printf("\n  %%61 = add nsw i32 %%storemerge113, %%17, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_177_count);
  llvm_cbe_tmp__47 = (unsigned int )((unsigned int )(llvm_cbe_storemerge113&4294967295ull)) + ((unsigned int )(llvm_cbe_tmp__13&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__47&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%62 = sext i32 %%61 to i64, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_178_count);
  llvm_cbe_tmp__48 = (unsigned long long )((signed long long )(signed int )llvm_cbe_tmp__47);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__48);
if (AESL_DEBUG_TRACE)
printf("\n  %%63 = getelementptr inbounds i8* %%output, i64 %%62, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_179_count);
  llvm_cbe_tmp__49 = ( char *)(&llvm_cbe_output[(((signed long long )llvm_cbe_tmp__48))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__48));
}
if (AESL_DEBUG_TRACE)
printf("\n  store i8 %%60, i8* %%63, align 1, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_180_count);
  *llvm_cbe_tmp__49 = llvm_cbe_tmp__46;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__46);
if (AESL_DEBUG_TRACE)
printf("\n  %%64 = add nsw i32 %%storemerge113, 1, !dbg !10 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_181_count);
  llvm_cbe_tmp__50 = (unsigned int )((unsigned int )(llvm_cbe_storemerge113&4294967295ull)) + ((unsigned int )(1u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__50&4294967295ull)));
  if (((llvm_cbe_tmp__50&4294967295U) == (llvm_cbe_tmp__5&4294967295U))) {
    goto llvm_cbe__2e__crit_edge15;
  } else {
    llvm_cbe_storemerge113__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__50;   /* for PHI node */
    goto llvm_cbe_tmp__52;
  }

  do {     /* Syntactic loop '.lr.ph.us' to make GCC happy */
llvm_cbe__2e_lr_2e_ph_2e_us:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge29.us = phi i32 [ %%23, %%22 ], [ 0, %%.preheader.lr.ph  for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_storemerge29_2e_us_count);
  llvm_cbe_storemerge29_2e_us = (unsigned int )llvm_cbe_storemerge29_2e_us__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge29.us = 0x%X",llvm_cbe_storemerge29_2e_us);
printf("\n = 0x%X",llvm_cbe_tmp__17);
printf("\n = 0x%X",0u);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%46 = phi i32 [ %%34, %%22 ], [ %%19, %%.preheader.lr.ph  for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_141_count);
  llvm_cbe_tmp__35 = (unsigned int )llvm_cbe_tmp__35__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%X",llvm_cbe_tmp__35);
printf("\n = 0x%X",llvm_cbe_tmp__27);
printf("\n = 0x%X",llvm_cbe_tmp__14);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%47 = mul nsw i32 %%storemerge29.us, %%in_len, !dbg !4 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_146_count);
  llvm_cbe_tmp__36 = (unsigned int )((unsigned int )(llvm_cbe_storemerge29_2e_us&4294967295ull)) * ((unsigned int )(llvm_cbe_in_len&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__36&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%48 = add i32 %%storemerge29.us, %%13, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_147_count);
  llvm_cbe_tmp__37 = (unsigned int )((unsigned int )(llvm_cbe_storemerge29_2e_us&4294967295ull)) + ((unsigned int )(llvm_cbe_tmp__9&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__37&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%49 = mul i32 %%48, %%kernel, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_148_count);
  llvm_cbe_tmp__38 = (unsigned int )((unsigned int )(llvm_cbe_tmp__37&4294967295ull)) * ((unsigned int )(llvm_cbe_kernel&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__38&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%50 = load i32* %%14, align 4, !dbg !9 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_149_count);
  llvm_cbe_tmp__39 = (unsigned int )*llvm_cbe_tmp__10;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__39);
  llvm_cbe_storemerge47_2e_us__PHI_TEMPORARY = (unsigned int )0u;   /* for PHI node */
  llvm_cbe_tmp__29__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__35;   /* for PHI node */
  goto llvm_cbe_tmp__53;

llvm_cbe_tmp__54:
if (AESL_DEBUG_TRACE)
printf("\n  %%23 = add nsw i32 %%storemerge29.us, 1, !dbg !10 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_90_count);
  llvm_cbe_tmp__17 = (unsigned int )((unsigned int )(llvm_cbe_storemerge29_2e_us&4294967295ull)) + ((unsigned int )(1u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__17&4294967295ull)));
  if (((llvm_cbe_tmp__17&4294967295U) == (llvm_cbe_in_ch&4294967295U))) {
    llvm_cbe__2e_lcssa8__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__27;   /* for PHI node */
    goto llvm_cbe__2e__crit_edge10;
  } else {
    llvm_cbe_storemerge29_2e_us__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__17;   /* for PHI node */
    llvm_cbe_tmp__35__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__27;   /* for PHI node */
    goto llvm_cbe__2e_lr_2e_ph_2e_us;
  }

  do {     /* Syntactic loop '' to make GCC happy */
llvm_cbe_tmp__53:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge47.us = phi i32 [ 0, %%.lr.ph.us ], [ %%35, %%24  for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_storemerge47_2e_us_count);
  llvm_cbe_storemerge47_2e_us = (unsigned int )llvm_cbe_storemerge47_2e_us__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge47.us = 0x%X",llvm_cbe_storemerge47_2e_us);
printf("\n = 0x%X",0u);
printf("\n = 0x%X",llvm_cbe_tmp__28);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%37 = phi i32 [ %%46, %%.lr.ph.us ], [ %%34, %%24  for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_126_count);
  llvm_cbe_tmp__29 = (unsigned int )llvm_cbe_tmp__29__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%X",llvm_cbe_tmp__29);
printf("\n = 0x%X",llvm_cbe_tmp__35);
printf("\n = 0x%X",llvm_cbe_tmp__27);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%38 = add i32 %%21, %%storemerge47.us, !dbg !7 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_127_count);
  llvm_cbe_tmp__30 = (unsigned int )((unsigned int )(llvm_cbe_tmp__16&4294967295ull)) + ((unsigned int )(llvm_cbe_storemerge47_2e_us&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__30&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%or.cond.us = and i1 %%39, %%40, !dbg !7 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_or_2e_cond_2e_us_count);
  llvm_cbe_or_2e_cond_2e_us = (bool )(((((signed int )llvm_cbe_tmp__30) > ((signed int )4294967295u)) & (((signed int )llvm_cbe_tmp__30) < ((signed int )llvm_cbe_in_len)))&1);
if (AESL_DEBUG_TRACE)
printf("\nor.cond.us = 0x%X\n", llvm_cbe_or_2e_cond_2e_us);
  if (llvm_cbe_or_2e_cond_2e_us) {
    goto llvm_cbe_tmp__55;
  } else {
    llvm_cbe_storemerge5_2e_us__PHI_TEMPORARY = (unsigned char )llvm_cbe_tmp__6;   /* for PHI node */
    goto llvm_cbe_tmp__56;
  }

llvm_cbe_tmp__56:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge5.us = phi i8 [ %%45, %%41 ], [ %%10, %%36  for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_storemerge5_2e_us_count);
  llvm_cbe_storemerge5_2e_us = (unsigned char )llvm_cbe_storemerge5_2e_us__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge5.us = 0x%X",llvm_cbe_storemerge5_2e_us);
printf("\n = 0x%X",llvm_cbe_tmp__34);
printf("\n = 0x%X",llvm_cbe_tmp__6);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%25 = zext i8 %%storemerge5.us to i32, !dbg !9 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_98_count);
  llvm_cbe_tmp__18 = (unsigned int )((unsigned int )(unsigned char )llvm_cbe_storemerge5_2e_us&255U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__18);
if (AESL_DEBUG_TRACE)
printf("\n  %%26 = sub nsw i32 %%25, %%Zx, !dbg !9 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_99_count);
  llvm_cbe_tmp__19 = (unsigned int )((unsigned int )(llvm_cbe_tmp__18&4294967295ull)) - ((unsigned int )(llvm_cbe_Zx&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__19&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%27 = add nsw i32 %%storemerge47.us, %%49, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_102_count);
  llvm_cbe_tmp__20 = (unsigned int )((unsigned int )(llvm_cbe_storemerge47_2e_us&4294967295ull)) + ((unsigned int )(llvm_cbe_tmp__38&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__20&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%28 = sext i32 %%27 to i64, !dbg !5 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_105_count);
  llvm_cbe_tmp__21 = (unsigned long long )((signed long long )(signed int )llvm_cbe_tmp__20);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__21);
if (AESL_DEBUG_TRACE)
printf("\n  %%29 = getelementptr inbounds i8* %%weight, i64 %%28, !dbg !5 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_106_count);
  llvm_cbe_tmp__22 = ( char *)(&llvm_cbe_weight[(((signed long long )llvm_cbe_tmp__21))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__21));
}
if (AESL_DEBUG_TRACE)
printf("\n  %%30 = load i8* %%29, align 1, !dbg !5 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_107_count);
  llvm_cbe_tmp__23 = (unsigned char )*llvm_cbe_tmp__22;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__23);
if (AESL_DEBUG_TRACE)
printf("\n  %%31 = sext i8 %%30 to i32, !dbg !9 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_110_count);
  llvm_cbe_tmp__24 = (unsigned int )((signed int )( char )llvm_cbe_tmp__23);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__24);
if (AESL_DEBUG_TRACE)
printf("\n  %%32 = sub nsw i32 %%31, %%50, !dbg !9 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_111_count);
  llvm_cbe_tmp__25 = (unsigned int )((unsigned int )(llvm_cbe_tmp__24&4294967295ull)) - ((unsigned int )(llvm_cbe_tmp__39&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__25&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%33 = mul nsw i32 %%32, %%26, !dbg !10 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_114_count);
  llvm_cbe_tmp__26 = (unsigned int )((unsigned int )(llvm_cbe_tmp__25&4294967295ull)) * ((unsigned int )(llvm_cbe_tmp__19&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__26&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%34 = add nsw i32 %%33, %%37, !dbg !10 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_115_count);
  llvm_cbe_tmp__27 = (unsigned int )((unsigned int )(llvm_cbe_tmp__26&4294967295ull)) + ((unsigned int )(llvm_cbe_tmp__29&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__27&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%35 = add nsw i32 %%storemerge47.us, 1, !dbg !11 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_119_count);
  llvm_cbe_tmp__28 = (unsigned int )((unsigned int )(llvm_cbe_storemerge47_2e_us&4294967295ull)) + ((unsigned int )(1u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__28&4294967295ull)));
  if (((llvm_cbe_tmp__28&4294967295U) == (llvm_cbe_kernel&4294967295U))) {
    goto llvm_cbe_tmp__54;
  } else {
    llvm_cbe_storemerge47_2e_us__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__28;   /* for PHI node */
    llvm_cbe_tmp__29__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__27;   /* for PHI node */
    goto llvm_cbe_tmp__53;
  }

llvm_cbe_tmp__55:
if (AESL_DEBUG_TRACE)
printf("\n  %%42 = add nsw i32 %%38, %%47, !dbg !4 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_135_count);
  llvm_cbe_tmp__31 = (unsigned int )((unsigned int )(llvm_cbe_tmp__30&4294967295ull)) + ((unsigned int )(llvm_cbe_tmp__36&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__31&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%43 = sext i32 %%42 to i64, !dbg !4 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_136_count);
  llvm_cbe_tmp__32 = (unsigned long long )((signed long long )(signed int )llvm_cbe_tmp__31);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__32);
if (AESL_DEBUG_TRACE)
printf("\n  %%44 = getelementptr inbounds i8* %%input, i64 %%43, !dbg !4 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_137_count);
  llvm_cbe_tmp__33 = ( char *)(&llvm_cbe_input[(((signed long long )llvm_cbe_tmp__32))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__32));
}
if (AESL_DEBUG_TRACE)
printf("\n  %%45 = load i8* %%44, align 1, !dbg !4 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_138_count);
  llvm_cbe_tmp__34 = (unsigned char )*llvm_cbe_tmp__33;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", llvm_cbe_tmp__34);
  llvm_cbe_storemerge5_2e_us__PHI_TEMPORARY = (unsigned char )llvm_cbe_tmp__34;   /* for PHI node */
  goto llvm_cbe_tmp__56;

  } while (1); /* end of syntactic loop '' */
  } while (1); /* end of syntactic loop '.lr.ph.us' */
llvm_cbe__2e_preheader_2e_lr_2e_ph:
if (AESL_DEBUG_TRACE)
printf("\n  %%20 = mul nsw i32 %%storemerge113, %%stride, !dbg !7 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_87_count);
  llvm_cbe_tmp__15 = (unsigned int )((unsigned int )(llvm_cbe_storemerge113&4294967295ull)) * ((unsigned int )(llvm_cbe_stride&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__15&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%21 = sub i32 %%20, %%padding, !dbg !7 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_88_count);
  llvm_cbe_tmp__16 = (unsigned int )((unsigned int )(llvm_cbe_tmp__15&4294967295ull)) - ((unsigned int )(llvm_cbe_padding&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__16&4294967295ull)));
  if ((((signed int )llvm_cbe_kernel) > ((signed int )0u))) {
    llvm_cbe_storemerge29_2e_us__PHI_TEMPORARY = (unsigned int )0u;   /* for PHI node */
    llvm_cbe_tmp__35__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__14;   /* for PHI node */
    goto llvm_cbe__2e_lr_2e_ph_2e_us;
  } else {
    llvm_cbe_storemerge29__PHI_TEMPORARY = (unsigned int )0u;   /* for PHI node */
    goto llvm_cbe_tmp__57;
  }

  do {     /* Syntactic loop '' to make GCC happy */
llvm_cbe_tmp__57:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge29 = phi i32 [ %%52, %%51 ], [ 0, %%.preheader.lr.ph  for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_storemerge29_count);
  llvm_cbe_storemerge29 = (unsigned int )llvm_cbe_storemerge29__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge29 = 0x%X",llvm_cbe_storemerge29);
printf("\n = 0x%X",llvm_cbe_tmp__40);
printf("\n = 0x%X",0u);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%52 = add nsw i32 %%storemerge29, 1, !dbg !10 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_155_count);
  llvm_cbe_tmp__40 = (unsigned int )((unsigned int )(llvm_cbe_storemerge29&4294967295ull)) + ((unsigned int )(1u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__40&4294967295ull)));
  if (((llvm_cbe_tmp__40&4294967295U) == (llvm_cbe_in_ch&4294967295U))) {
    llvm_cbe__2e_lcssa8__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__14;   /* for PHI node */
    goto llvm_cbe__2e__crit_edge10;
  } else {
    llvm_cbe_storemerge29__PHI_TEMPORARY = (unsigned int )llvm_cbe_tmp__40;   /* for PHI node */
    goto llvm_cbe_tmp__57;
  }

  } while (1); /* end of syntactic loop '' */
  } while (1); /* end of syntactic loop '' */
llvm_cbe__2e_lr_2e_ph14:
if (AESL_DEBUG_TRACE)
printf("\n  %%11 = sext i32 %%storemerge16 to i64, !dbg !5 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_69_count);
  llvm_cbe_tmp__7 = (unsigned long long )((signed long long )(signed int )llvm_cbe_storemerge16);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__7);
if (AESL_DEBUG_TRACE)
printf("\n  %%12 = getelementptr inbounds i32* %%bias, i64 %%11, !dbg !5 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_70_count);
  llvm_cbe_tmp__8 = (signed int *)(&llvm_cbe_bias[(((signed long long )llvm_cbe_tmp__7))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__7));
}
if (AESL_DEBUG_TRACE)
printf("\n  %%13 = mul nsw i32 %%storemerge16, %%in_ch, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_71_count);
  llvm_cbe_tmp__9 = (unsigned int )((unsigned int )(llvm_cbe_storemerge16&4294967295ull)) * ((unsigned int )(llvm_cbe_in_ch&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__9&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%14 = getelementptr inbounds i32* %%Zw, i64 %%11, !dbg !9 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_72_count);
  llvm_cbe_tmp__10 = (signed int *)(&llvm_cbe_Zw[(((signed long long )llvm_cbe_tmp__7))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__7));
}
if (AESL_DEBUG_TRACE)
printf("\n  %%15 = getelementptr inbounds i32* %%multiplier, i64 %%11, !dbg !8 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_73_count);
  llvm_cbe_tmp__11 = (signed int *)(&llvm_cbe_multiplier[(((signed long long )llvm_cbe_tmp__7))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__7));
}
if (AESL_DEBUG_TRACE)
printf("\n  %%16 = getelementptr inbounds i32* %%shift, i64 %%11, !dbg !8 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_74_count);
  llvm_cbe_tmp__12 = (signed int *)(&llvm_cbe_shift[(((signed long long )llvm_cbe_tmp__7))]);
if (AESL_DEBUG_TRACE) {
printf("\n = 0x%I64X",((signed long long )llvm_cbe_tmp__7));
}
if (AESL_DEBUG_TRACE)
printf("\n  %%17 = mul nsw i32 %%storemerge16, %%5, !dbg !6 for 0x%I64xth hint within @conv1d_ref  --> \n", ++aesl_llvm_cbe_75_count);
  llvm_cbe_tmp__13 = (unsigned int )((unsigned int )(llvm_cbe_storemerge16&4294967295ull)) * ((unsigned int )(llvm_cbe_tmp__5&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__13&4294967295ull)));
  llvm_cbe_storemerge113__PHI_TEMPORARY = (unsigned int )0u;   /* for PHI node */
  goto llvm_cbe_tmp__52;

  } while (1); /* end of syntactic loop '.preheader12' */
llvm_cbe__2e__crit_edge17:
  if (AESL_DEBUG_TRACE)
      printf("\nEND @conv1d_ref}\n");
  return;
}


static signed int aesl_internal_multiply_by_quantized_multiplier(signed int llvm_cbe_x, signed int llvm_cbe_multiplier, signed int llvm_cbe_shift) {
  static  unsigned long long aesl_llvm_cbe_200_count = 0;
  static  unsigned long long aesl_llvm_cbe_201_count = 0;
  static  unsigned long long aesl_llvm_cbe_202_count = 0;
  static  unsigned long long aesl_llvm_cbe_203_count = 0;
  static  unsigned long long aesl_llvm_cbe_204_count = 0;
  unsigned int llvm_cbe_tmp__58;
  static  unsigned long long aesl_llvm_cbe_205_count = 0;
  static  unsigned long long aesl_llvm_cbe_206_count = 0;
  static  unsigned long long aesl_llvm_cbe_207_count = 0;
  static  unsigned long long aesl_llvm_cbe_208_count = 0;
  static  unsigned long long aesl_llvm_cbe_209_count = 0;
  static  unsigned long long aesl_llvm_cbe_210_count = 0;
  static  unsigned long long aesl_llvm_cbe_211_count = 0;
  unsigned long long llvm_cbe_tmp__59;
  static  unsigned long long aesl_llvm_cbe_212_count = 0;
  static  unsigned long long aesl_llvm_cbe_213_count = 0;
  unsigned long long llvm_cbe_tmp__60;
  static  unsigned long long aesl_llvm_cbe_214_count = 0;
  unsigned long long llvm_cbe_tmp__61;
  static  unsigned long long aesl_llvm_cbe_215_count = 0;
  static  unsigned long long aesl_llvm_cbe_216_count = 0;
  static  unsigned long long aesl_llvm_cbe_217_count = 0;
  static  unsigned long long aesl_llvm_cbe_218_count = 0;
  static  unsigned long long aesl_llvm_cbe_219_count = 0;
  static  unsigned long long aesl_llvm_cbe_220_count = 0;
  static  unsigned long long aesl_llvm_cbe_221_count = 0;
  static  unsigned long long aesl_llvm_cbe_222_count = 0;
  static  unsigned long long aesl_llvm_cbe_223_count = 0;
  unsigned int llvm_cbe_tmp__62;
  static  unsigned long long aesl_llvm_cbe_224_count = 0;
  unsigned long long llvm_cbe_tmp__63;
  static  unsigned long long aesl_llvm_cbe_225_count = 0;
  unsigned long long llvm_cbe_tmp__64;
  static  unsigned long long aesl_llvm_cbe_226_count = 0;
  static  unsigned long long aesl_llvm_cbe_227_count = 0;
  static  unsigned long long aesl_llvm_cbe_228_count = 0;
  static  unsigned long long aesl_llvm_cbe_229_count = 0;
  static  unsigned long long aesl_llvm_cbe_230_count = 0;
  unsigned long long llvm_cbe_tmp__65;
  static  unsigned long long aesl_llvm_cbe_231_count = 0;
  static  unsigned long long aesl_llvm_cbe_232_count = 0;
  unsigned long long llvm_cbe_tmp__66;
  static  unsigned long long aesl_llvm_cbe_233_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge_count = 0;
  unsigned long long llvm_cbe_storemerge;
  static  unsigned long long aesl_llvm_cbe_234_count = 0;
  static  unsigned long long aesl_llvm_cbe_235_count = 0;
  static  unsigned long long aesl_llvm_cbe_236_count = 0;
  static  unsigned long long aesl_llvm_cbe_237_count = 0;
  static  unsigned long long aesl_llvm_cbe_238_count = 0;
  static  unsigned long long aesl_llvm_cbe_239_count = 0;
  static  unsigned long long aesl_llvm_cbe_240_count = 0;
  unsigned long long llvm_cbe_tmp__67;
  static  unsigned long long aesl_llvm_cbe_241_count = 0;
  unsigned long long llvm_cbe_tmp__68;
  static  unsigned long long aesl_llvm_cbe_242_count = 0;
  static  unsigned long long aesl_llvm_cbe_243_count = 0;
  unsigned int llvm_cbe_tmp__69;
  static  unsigned long long aesl_llvm_cbe_244_count = 0;
  unsigned long long llvm_cbe_tmp__70;
  static  unsigned long long aesl_llvm_cbe_245_count = 0;
  unsigned long long llvm_cbe_tmp__71;
  static  unsigned long long aesl_llvm_cbe_246_count = 0;
  static  unsigned long long aesl_llvm_cbe_storemerge1_2e_in_count = 0;
  unsigned long long llvm_cbe_storemerge1_2e_in;
  unsigned long long llvm_cbe_storemerge1_2e_in__PHI_TEMPORARY;
  static  unsigned long long aesl_llvm_cbe_storemerge1_count = 0;
  unsigned int llvm_cbe_storemerge1;
  static  unsigned long long aesl_llvm_cbe_247_count = 0;

const char* AESL_DEBUG_TRACE = getenv("DEBUG_TRACE");
if (AESL_DEBUG_TRACE)
printf("\n\{ BEGIN @aesl_internal_multiply_by_quantized_multiplier\n");
if (AESL_DEBUG_TRACE)
printf("\n  %%1 = add nsw i32 %%shift, 31, !dbg !4 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_204_count);
  llvm_cbe_tmp__58 = (unsigned int )((unsigned int )(llvm_cbe_shift&4294967295ull)) + ((unsigned int )(31u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__58&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%2 = sext i32 %%x to i64, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_211_count);
  llvm_cbe_tmp__59 = (unsigned long long )((signed long long )(signed int )llvm_cbe_x);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__59);
if (AESL_DEBUG_TRACE)
printf("\n  %%3 = sext i32 %%multiplier to i64, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_213_count);
  llvm_cbe_tmp__60 = (unsigned long long )((signed long long )(signed int )llvm_cbe_multiplier);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__60);
if (AESL_DEBUG_TRACE)
printf("\n  %%4 = mul nsw i64 %%3, %%2, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_214_count);
  llvm_cbe_tmp__61 = (unsigned long long )((unsigned long long )(llvm_cbe_tmp__60&18446744073709551615ull)) * ((unsigned long long )(llvm_cbe_tmp__59&18446744073709551615ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", ((unsigned long long )(llvm_cbe_tmp__61&18446744073709551615ull)));
  if ((((signed int )llvm_cbe_tmp__58) > ((signed int )0u))) {
    goto llvm_cbe_tmp__72;
  } else {
    goto llvm_cbe_tmp__73;
  }

llvm_cbe_tmp__72:
if (AESL_DEBUG_TRACE)
printf("\n  %%7 = add nsw i32 %%shift, 30, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_223_count);
  llvm_cbe_tmp__62 = (unsigned int )((unsigned int )(llvm_cbe_shift&4294967295ull)) + ((unsigned int )(30u&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__62&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%8 = zext i32 %%7 to i64, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_224_count);
  llvm_cbe_tmp__63 = (unsigned long long )((unsigned long long )(unsigned int )llvm_cbe_tmp__62&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__63);
if (AESL_DEBUG_TRACE)
printf("\n  %%9 = shl i64 1, %%8, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_225_count);
  llvm_cbe_tmp__64 = (unsigned long long )1ull << llvm_cbe_tmp__63;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__64);
if (AESL_DEBUG_TRACE)
printf("\n  %%11 = sub nsw i64 %%4, %%9, !dbg !6 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_230_count);
  llvm_cbe_tmp__65 = (unsigned long long )((unsigned long long )(llvm_cbe_tmp__61&18446744073709551615ull)) - ((unsigned long long )(llvm_cbe_tmp__64&18446744073709551615ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", ((unsigned long long )(llvm_cbe_tmp__65&18446744073709551615ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%12 = add nsw i64 %%9, %%4, !dbg !6 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_232_count);
  llvm_cbe_tmp__66 = (unsigned long long )((unsigned long long )(llvm_cbe_tmp__64&18446744073709551615ull)) + ((unsigned long long )(llvm_cbe_tmp__61&18446744073709551615ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", ((unsigned long long )(llvm_cbe_tmp__66&18446744073709551615ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge = select i1 %%10, i64 %%12, i64 %%11, !dbg !6 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_storemerge_count);
  llvm_cbe_storemerge = (unsigned long long )(((((signed long long )llvm_cbe_tmp__61) > ((signed long long )18446744073709551615ull))) ? ((unsigned long long )llvm_cbe_tmp__66) : ((unsigned long long )llvm_cbe_tmp__65));
if (AESL_DEBUG_TRACE)
printf("\nstoremerge = 0x%I64X\n", llvm_cbe_storemerge);
if (AESL_DEBUG_TRACE)
printf("\n  %%13 = zext i32 %%1 to i64, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_240_count);
  llvm_cbe_tmp__67 = (unsigned long long )((unsigned long long )(unsigned int )llvm_cbe_tmp__58&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__67);
if (AESL_DEBUG_TRACE)
printf("\n  %%14 = ashr i64 %%storemerge, %%13, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_241_count);
  llvm_cbe_tmp__68 = (unsigned long long )((signed long long )(((signed long long )llvm_cbe_storemerge) >> ((signed long long )llvm_cbe_tmp__67)));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", ((signed long long )llvm_cbe_tmp__68));
  llvm_cbe_storemerge1_2e_in__PHI_TEMPORARY = (unsigned long long )llvm_cbe_tmp__68;   /* for PHI node */
  goto llvm_cbe_tmp__74;

llvm_cbe_tmp__73:
if (AESL_DEBUG_TRACE)
printf("\n  %%16 = sub i32 -31, %%shift, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_243_count);
  llvm_cbe_tmp__69 = (unsigned int )((unsigned int )(4294967265u&4294967295ull)) - ((unsigned int )(llvm_cbe_shift&4294967295ull));
if (AESL_DEBUG_TRACE)
printf("\n = 0x%X\n", ((unsigned int )(llvm_cbe_tmp__69&4294967295ull)));
if (AESL_DEBUG_TRACE)
printf("\n  %%17 = zext i32 %%16 to i64, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_244_count);
  llvm_cbe_tmp__70 = (unsigned long long )((unsigned long long )(unsigned int )llvm_cbe_tmp__69&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__70);
if (AESL_DEBUG_TRACE)
printf("\n  %%18 = shl i64 %%4, %%17, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_245_count);
  llvm_cbe_tmp__71 = (unsigned long long )llvm_cbe_tmp__61 << llvm_cbe_tmp__70;
if (AESL_DEBUG_TRACE)
printf("\n = 0x%I64X\n", llvm_cbe_tmp__71);
  llvm_cbe_storemerge1_2e_in__PHI_TEMPORARY = (unsigned long long )llvm_cbe_tmp__71;   /* for PHI node */
  goto llvm_cbe_tmp__74;

llvm_cbe_tmp__74:
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge1.in = phi i64 [ %%14, %%6 ], [ %%18, %%15  for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_storemerge1_2e_in_count);
  llvm_cbe_storemerge1_2e_in = (unsigned long long )llvm_cbe_storemerge1_2e_in__PHI_TEMPORARY;
if (AESL_DEBUG_TRACE) {
printf("\nstoremerge1.in = 0x%I64X",llvm_cbe_storemerge1_2e_in);
printf("\n = 0x%I64X",llvm_cbe_tmp__68);
printf("\n = 0x%I64X",llvm_cbe_tmp__71);
}
if (AESL_DEBUG_TRACE)
printf("\n  %%storemerge1 = trunc i64 %%storemerge1.in to i32, !dbg !5 for 0x%I64xth hint within @aesl_internal_multiply_by_quantized_multiplier  --> \n", ++aesl_llvm_cbe_storemerge1_count);
  llvm_cbe_storemerge1 = (unsigned int )((unsigned int )llvm_cbe_storemerge1_2e_in&4294967295U);
if (AESL_DEBUG_TRACE)
printf("\nstoremerge1 = 0x%X\n", llvm_cbe_storemerge1);
  if (AESL_DEBUG_TRACE)
      printf("\nEND @aesl_internal_multiply_by_quantized_multiplier}\n");
  return llvm_cbe_storemerge1;
}

