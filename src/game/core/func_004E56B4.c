/**
 * @file func_004E56B4.c
 * @brief Validated wrapper.
 * @address 0x004E56B4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;
s32 func_00673434(s32 v);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_004E56B4(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 *base = (s32 *)*p;
    u32 *q;
    s32 v;
    if (base == 0)
        return 0;
    v = func_00673434(a2);
    q = (u32 *)((u8 *)base + 0x4000);
    q[0xD6C / 4] = (q[0xD6C / 4] & ~0x400) | (v << 10);
    return func_00112CB0(self, 1);
}
#else
#include "func_004E56B4_gcc_fallback.inc"
#endif
