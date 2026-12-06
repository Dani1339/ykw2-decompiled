/**
 * @file func_003CAEE4.c
 * @brief Runs a helper and clears a conditional byte flag.
 * @address 0x003CAEE4
 *
 * Validated byte-exact with ARMCC 4.1 b1049 (decomp.me scratch X4ZfR,
 * score 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_005D2D2C(s32 *self);

void func_003CAEE4(s32 *self)
{
    func_005D2D2C(self);
    if (((u8 *)self)[0x571] != 0)
        ((u8 *)self)[0x571] = 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_003CAEE4_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
