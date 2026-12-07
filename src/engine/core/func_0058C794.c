/**
 * @file func_0058C794.c
 * @brief Lookup a global object and clear its state byte.
 * @address 0x0058C790
 *
 * Validated by family with ARMCC 4.0 b771 -O2 (decomp.me compiler armcc_40_771).
 * Boundary-corrected: the real body starts 4 B before the catalogued push.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
typedef unsigned char u8;
s32 func_0063068C(s32 obj, s32 flags);

void func_0058C794(void)
{
    u8 zero = 0;
    s32 *base = (s32 *)0x00815178;
    u8 *p = (u8 *)func_0063068C(*base + 0x2180, 0x406);

    if (p != 0)
        p[29] = zero;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0058C794_gcc_fallback.inc"
#endif
