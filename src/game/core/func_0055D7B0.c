/**
 * @file func_0055D7B0.c
 * @brief Conditional tail-call wrapper forwarding a result.
 * @address 0x0055D7B0
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch RrkUt, score 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00413424(void);
s32 func_00654CD4(s32 a0, s32 a1);

s32 func_0055D7B0(void)
{
    s32 r = func_00413424();

    if (r != 0)
        return func_00654CD4(r, 0);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0055D7B0_gcc_fallback.inc"
#endif
