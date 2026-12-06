/**
 * @file func_00519F38.c
 * @brief Boolean predicate wrapper.
 * @address 0x00519F38
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch 3DwRY, score 0/500).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_004E2644(void);

s32 func_00519F38(void)
{
    return func_004E2644() != 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00519F38_gcc_fallback.inc"
#endif
