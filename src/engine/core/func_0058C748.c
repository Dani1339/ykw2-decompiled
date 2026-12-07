/**
 * @file func_0058C748.c
 * @brief Lookup a global object and set its state byte to 1.
 * @address 0x0058C744
 *
 * Validated with ARMCC 4.0 b771 -O2 (decomp.me compiler armcc_40_771).
 * Boundary-corrected: the real body starts 4 B before the catalogued push;
 * trimmed to the real 48 B body.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
typedef unsigned char u8;
s32 func_0063068C(s32 obj, s32 flags);

void func_0058C748(void)
{
    u8 one = 1;
    s32 *base = (s32 *)0x00815178;
    u8 *p = (u8 *)func_0063068C(*base + 0x2180, 0x406);

    if (p != 0)
        p[29] = one;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0058C748_gcc_fallback.inc"
#endif
