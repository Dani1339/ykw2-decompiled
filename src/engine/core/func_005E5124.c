/**
 * @file func_005E5124.c
 * @brief Small validated wrapper.
 * @address 0x005E5124
 *
 * Validated with ARMCC 5.04 b82 -O3.
 * Trimmed to the real 28 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00167F50(u8 *p);

s32 func_005E5124(s32 *self, s32 v)
{
    self[0] = v;
    return func_00167F50((u8 *)self + 0x2494) - 0x2494;
}

#else
#include "func_005E5124_gcc_fallback.inc"
#endif
