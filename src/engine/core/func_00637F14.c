/**
 * @file func_00637F14.c
 * @brief Conditional tail wrapper.
 * @address 0x00637F14
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch RPIEw, score 0/700).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_002C5B30(s32 a0);
s32 func_00637F2C(s32 r);

s32 func_00637F14(s32 a0)
{
    s32 r = func_002C5B30(a0);

    if (r != 0)
        return func_00637F2C(r);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00637F14_gcc_fallback.inc"
#endif
