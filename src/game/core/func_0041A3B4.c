/**
 * @file func_0041A3B4.c
 * @brief Validated wrapper.
 * @address 0x0041A3B4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_0041A3B4(s32 a0, s32 **a1)
{
    s32 *p = *a1;
    s32 *q;
    u32 *bits;
    u16 v;
    if (p == 0)
        func_002FDB2C();
    q = (s32 *)p[4];
    if (q == 0)
        return 0;
    v = (u16)a0;
    bits = (u32 *)((u8 *)q + 0x5AC);
    return (bits[v >> 5] & (1 << (v & 31))) != 0;
}
#else
#include "func_0041A3B4_gcc_fallback.inc"
#endif
