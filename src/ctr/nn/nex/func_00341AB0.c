/**
 * @file func_00341AB0.c
 * @brief Obtains an object and clears its field at +0x10.
 * @address 0x00341AB0
 *
 * Validated byte-exact with ARMCC 4.1 b1049 (decomp.me scratch 7698o,
 * score 0/500).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 *func_00340F9C(void);

void func_00341AB0(void)
{
    s32 *p = func_00340F9C();

    p[4] = 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_00341AB0_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
