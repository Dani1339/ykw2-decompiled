/**
 * @file func_0063998C.c
 * @brief Conditional tail wrapper.
 * @address 0x0063998C
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch Vvql4, score 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_002C5B30(s32 a0);
s32 func_006399A8(s32 r, s32 z);

s32 func_0063998C(s32 a0)
{
    s32 r = func_002C5B30(a0);

    if (r != 0)
        return func_006399A8(r, 0);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0063998C_gcc_fallback.inc"
#endif
