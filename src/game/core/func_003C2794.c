/**
 * @file func_003C2794.c
 * @brief Pre-indexed container append wrapper.
 * @address 0x003C2794
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch 2wHjX, 0/700).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_005E745C(s32 *p);

s32 func_003C2794(s32 *self, s32 a1, s32 a2)
{
    self[0] = a2;
    self[1] = a2;
    return func_005E745C(self + 2) - 8;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_003C2794_gcc_fallback.inc"
#endif
