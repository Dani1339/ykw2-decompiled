/**
 * @file func_004F29E4.c
 * @brief String-argument tail wrapper.
 * @address 0x004F29E4
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch PR1bX, 0/900). Literal 0x008156D9.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_003AEBA8(void *p);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_004F29E4(s32 *self)
{
    return func_00112CB0(self, func_003AEBA8((void *)0x008156D9));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_004F29E4_gcc_fallback.inc"
#endif
