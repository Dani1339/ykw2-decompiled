/**
 * @file func_00582D88.c
 * @brief Validated wrapper.
 * @address 0x00582D88
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_0021A24C(s32 *self);
void func_00153DF0(s32 *p);
s32 *func_00120828(s32 *p);
void func_0021A4B8(s32 *self);
void func_00582D88(s32 *self)
{
    s32 *q;
    func_0021A24C(self);
    func_00153DF0((s32 *)((u8 *)self + 0x28));
    q = func_00120828((s32 *)((u8 *)self + 0x28));
    q -= 0x28 / 4;
    *q = 0x007F5548;
    func_0021A4B8(q);
}
#else
#include "func_00582D88_gcc_fallback.inc"
#endif
