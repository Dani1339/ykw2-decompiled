/**
 * @file func_00658A58.c
 * @brief Conditional tail wrapper.
 * @address 0x00658A58
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch RPIEw, score 0/700).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0053D02C(s32 a0);
s32 func_00658A70(s32 r);

s32 func_00658A58(s32 a0)
{
    s32 r = func_0053D02C(a0);

    if (r != 0)
        return func_00658A70(r);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00658A58_gcc_fallback.inc"
#endif
