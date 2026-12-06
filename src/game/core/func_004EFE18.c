/**
 * @file func_004EFE18.c
 * @brief Boolean predicate wrapper.
 * @address 0x004EFE18
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch 3DwRY, score 0/500).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00493234(void);

s32 func_004EFE18(void)
{
    return func_00493234() != 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_004EFE18_gcc_fallback.inc"
#endif
