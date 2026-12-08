/**
 * @file func_0037C004.c
 * @brief Validated wrapper.
 * @address 0x0037C004
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_0037CB10(void);
s32 func_001371D4(s32 v);
s32 func_0037C004(void)
{
    u32 x = (u32)func_0037CB10() >> 31;
    if (x)
        return func_001371D4((s32)x);
    return 0;
}
#else
#include "func_0037C004_gcc_fallback.inc"
#endif
