/**
 * @file func_0040ECF4.c
 * @brief Small validated wrapper.
 * @address 0x0040ECF4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_003AE398(void);
s32 func_004178CC(s32 v);

s32 func_0040ECF4(void)
{
    s32 *p = func_003AE398();

    return func_004178CC(p ? p[1] : 0);
}
#else
#include "func_0040ECF4_gcc_fallback.inc"
#endif
