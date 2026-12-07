/**
 * @file func_0025F048.c
 * @brief Aligned size query wrapper.
 * @address 0x0025F048
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch e2TDs, 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0020303C(s32 v);
s32 func_001676FC(s32 v);

s32 func_0025F048(s32 *self)
{
    s32 n = func_001676FC(func_0020303C(self[6]));

    return ((n + 3) & ~3) + 32;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0025F048_gcc_fallback.inc"
#endif
