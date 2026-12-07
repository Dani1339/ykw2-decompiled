/**
 * @file func_004BFD88.c
 * @brief String-argument tail wrapper.
 * @address 0x004BFD88
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch PR1bX, 0/900). Literal 0x008156D9.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_003AF2E0(void *p);
s32 func_005B6980(s32 *self, s32 v);

s32 func_004BFD88(s32 *self)
{
    return func_005B6980(self, func_003AF2E0((void *)0x008156D9));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_004BFD88_gcc_fallback.inc"
#endif
