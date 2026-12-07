/**
 * @file func_005AD4B4.c
 * @brief Conditional field getter/setter with a 0x3F2 check.
 * @address 0x005AD4B4
 *
 * Validated by family with ARMCC 5.04 b82 -O1 (decomp.me compiler armcc_504_82).
 * Trimmed to 64 B; the following 8 B belong to the next function/data.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
typedef unsigned char u8;
s32 *func_0011E9DC(s32 *p);

s32 func_005AD4B4(s32 **self, u8 *out)
{
    u8 *o = out;
    s32 *q = func_0011E9DC(*self);

    if (q != 0 && q[2] == 0x3F2) {
        o[9] = 7;
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_005AD4B4_gcc_fallback.inc"
#endif
