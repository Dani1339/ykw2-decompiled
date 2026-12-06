/**
 * @file func_0033C0E8.c
 * @brief Runs a helper and clears two 16-bit fields.
 * @address 0x0033C0E8
 *
 * Validated byte-exact with ARMCC 4.1 b1049 (decomp.me scratch O7ZCX,
 * score 0/700).
 */
#include <ctr/nex.h>

#ifdef __ARMCC_VERSION
void func_0034CCF4(s32 *self);

void func_0033C0E8(s32 *self)
{
    func_0034CCF4(self);
    *(u16 *)((u8 *)self + 0xA4) = 0;
    *(u16 *)((u8 *)self + 0xA6) = 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_0033C0E8_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
