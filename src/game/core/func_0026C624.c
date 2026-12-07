/**
 * @file func_0026C624.c
 * @brief Call then dispatch through vtable slot 0x48.
 * @address 0x0026C624
 *
 * Validated by family with ARMCC 5.04 b82 -O2 (decomp.me compiler armcc_504_82).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_0026AABC(s32 *self);

void func_0026C624(s32 *self)
{
    func_0026AABC(self);
    ((void (*)(s32 *, s32))((s32 **)self)[0][0x48 / 4])(self, 0);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0026C624_gcc_fallback.inc"
#endif
