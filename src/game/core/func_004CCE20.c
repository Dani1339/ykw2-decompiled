/**
 * @file func_004CCE20.c
 * @brief Stack-slot transform forwarded through a setter.
 * @address 0x004CCE20
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch Nevrr, score 0/1100).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00625698(s32 v);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_003920C0(s32 *p);

void func_004CCE20(s32 *self, s32 a1, s32 a2)
{
    s32 t = func_00625698(a2);

    func_00112CB0(self, func_003920C0(&t));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_004CCE20_gcc_fallback.inc"
#endif
