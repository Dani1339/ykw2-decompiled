/**
 * @file func_0024914C.c
 * @brief Call then dispatch through vtable slot 0x48.
 * @address 0x0024914C
 *
 * Validated by family with ARMCC 5.04 b82 -O2 (decomp.me compiler armcc_504_82).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_002480D0(s32 *self);

void func_0024914C(s32 *self)
{
    func_002480D0(self);
    ((void (*)(s32 *, s32))((s32 **)self)[0][0x48 / 4])(self, 0);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0024914C_gcc_fallback.inc"
#endif
