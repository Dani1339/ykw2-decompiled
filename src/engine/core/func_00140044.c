/**
 * @file func_00140044.c
 * @brief Store a value and its byte, then append through a helper.
 * @address 0x00140044
 *
 * Validated with ARMCC 5.04 b82.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
typedef unsigned char u8;
s32 func_00153D50(s32 *p);

s32 func_00140044(s32 *self, s32 v)
{
    self[0] = v;
    *((u8 *)self + 4) = (u8)v;
    return func_00153D50(self + 2) - 8;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00140044_gcc_fallback.inc"
#endif
