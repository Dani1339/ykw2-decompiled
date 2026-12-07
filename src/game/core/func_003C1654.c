/**
 * @file func_003C1654.c
 * @brief Validated wrapper.
 * @address 0x003C1654
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_00131428(s32 *p, s32 n);
s32 *func_00130D48(s32 *p);
s32 *func_003C1654(s32 *p, s32 a1, s32 a2)
{
    p[0] = a1;
    p[1] = a2;
    *(u8 *)(p + 2) = (u8)a1;
    p = (s32 *)((u8 *)p + 0xC);
    p = func_00131428(p, 0x14);
    p = (s32 *)((u8 *)p + 0xC);
    p = func_00130D48(p);
    p = func_00131428((s32 *)((u8 *)p + 8), 0x18);
    p = (s32 *)((u8 *)p + 0xC);
    p = func_00130D48(p);
    p = (s32 *)((u8 *)p - 0x2C);
    return p;
}
#else
#include "func_003C1654_gcc_fallback.inc"
#endif
