/**
 * @file func_006399DC.c
 * @brief Conditional tail-call wrapper forwarding a result.
 * @address 0x006399DC
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch RrkUt, score 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_002C5B30(void);
s32 func_00317E4C(s32 a0, s32 a1);

s32 func_006399DC(void)
{
    s32 r = func_002C5B30();

    if (r != 0)
        return func_00317E4C(r, 0);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_006399DC_gcc_fallback.inc"
#endif
