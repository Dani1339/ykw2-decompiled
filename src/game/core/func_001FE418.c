/**
 * @file func_001FE418.c
 * @brief Runs a helper and clears two fields.
 * @address 0x001FE418
 *
 * Validated byte-exact with ARMCC 4.1 b1049 (decomp.me scratch ngWzJ,
 * score 0/700).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_00141098(s32 *self);

void func_001FE418(s32 *self)
{
    func_00141098(self);
    *(u8 *)((u8 *)self + 0x30) = 0;
    *(s32 *)((u8 *)self + 0x2C) = 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_001FE418_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
