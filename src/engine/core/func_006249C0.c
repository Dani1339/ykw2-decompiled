/**
 * @file func_006249C0.c
 * @brief Boolean predicate wrapper.
 * @address 0x006249C0
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch 3DwRY, score 0/500).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_006742F0(void);

s32 func_006249C0(void)
{
    return func_006742F0() != 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_006249C0_gcc_fallback.inc"
#endif
