/**
 * @file func_004B0C04.c
 * @brief Dereferences a field pointer and forwards it to a helper.
 * @address 0x004B0C04
 *
 * Validated byte-exact with ARMCC 4.1 b1049 (decomp.me scratch jSzNX,
 * score 0/600). Boundary-trimmed to 24 B; the following 12 B belong to
 * the real prologue of func_004B0C1C.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_00611EAC(s32 *p);

s32 func_004B0C04(s32 *a0, s32 *self)
{
    s32 **p = *(s32 ***)((u8 *)self + 4);

    func_00611EAC(*p);
    return 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_004B0C04_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
