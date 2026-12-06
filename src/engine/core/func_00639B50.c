/**
 * @file func_00639B50.c
 * @brief Conditional tail-call wrapper forwarding a result.
 * @address 0x00639B50
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch RrkUt, score 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_002C5B30(void);
s32 func_00319444(s32 a0, s32 a1);

s32 func_00639B50(void)
{
    s32 r = func_002C5B30();

    if (r != 0)
        return func_00319444(r, 0);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00639B50_gcc_fallback.inc"
#endif
