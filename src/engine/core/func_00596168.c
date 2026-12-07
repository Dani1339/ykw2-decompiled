/**
 * @file func_00596168.c
 * @brief Set the global state byte and return a byte from the argument node.
 * @address 0x00596164
 *
 * Validated with ARMCC 4.0 b771 -O2 (decomp.me compiler armcc_40_771).
 * Boundary-corrected: the real body starts 4 B before the catalogued push;
 * the real body is 60 B.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
typedef unsigned int u32;
typedef unsigned char u8;
s32 func_0063068C(s32 obj, s32 flags);

u32 func_00596168(s32 *self, s32 **a1)
{
    u8 zero = 0;
    s32 *base = (s32 *)0x00815178;
    u8 *p = (u8 *)func_0063068C(*base + 0x2180, 0x406);

    if (p != 0)
        p[29] = zero;

    return *((u8 *)*a1 + 4);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00596168_gcc_fallback.inc"
#endif
