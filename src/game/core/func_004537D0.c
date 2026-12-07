/**
 * @file func_004537D0.c
 * @brief Validated wrapper.
 * @address 0x004537D0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0061F560(s32 *self, s32 *p);
s32 func_004537D0(s32 *self, s32 **a1)
{
    s32 *p = *(s32 **)((u8 *)a1 + 0x10);
    s32 *q = (s32 *)*p;
    s32 r = func_0061F560(self, p);
    u8 v = *(u8 *)((u8 *)q + 0xAF);
    s32 bit = (r != 0) ? 1 : 2;
    v = (v & ~3) | bit;
    *(u8 *)((u8 *)q + 0xAF) = v;
    return 1;
}
#else
#include "func_004537D0_gcc_fallback.inc"
#endif
