/**
 * @file func_00453208.c
 * @brief Forwards a call result into a child byte field.
 * @address 0x00453208
 *
 * Validated byte-exact with ARMCC 4.1 b1049 (decomp.me scratch md1aC,
 * score 0/700).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0061F560(s32 *a0, s32 **p);

s32 func_00453208(s32 *a0, s32 **self)
{
    s32 **p = *(s32 ***)((u8 *)self + 0x10);
    s32 *child = *p;

    ((u8 *)child)[0xBD] = (u8)func_0061F560(a0, p);
    return 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_00453208_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
