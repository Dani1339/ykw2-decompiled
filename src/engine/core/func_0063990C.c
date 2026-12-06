/**
 * @file func_0063990C.c
 * @brief Conditional tail wrapper.
 * @address 0x0063990C
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch Vvql4, score 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_002C5B30(s32 a0);
s32 func_00639928(s32 r, s32 z);

s32 func_0063990C(s32 a0)
{
    s32 r = func_002C5B30(a0);

    if (r != 0)
        return func_00639928(r, 0);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0063990C_gcc_fallback.inc"
#endif
