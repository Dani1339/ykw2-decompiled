/**
 * @file func_0033A74C.c
 * @brief Conditional tail wrapper.
 * @address 0x0033A74C
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch RPIEw, score 0/700).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00340888(s32 a0);
s32 func_0033A764(s32 r);

s32 func_0033A74C(s32 a0)
{
    s32 r = func_00340888(a0);

    if (r != 0)
        return func_0033A764(r);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0033A74C_gcc_fallback.inc"
#endif
