/**
 * @file func_001B6214.c
 * @brief Validated wrapper.
 * @address 0x001B6214
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef signed char s8;
typedef unsigned char u8;
s32 func_00625698(s32 v);
void func_0011ED18(s32 p, s8 v);
void func_0061935C(s32 *self);
s32 func_001B6214(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_00625698(a2);
    func_0011ED18(base + 0x5D0, (s8)v);
    func_0061935C(self);
    return 1;
}
#else
#include "func_001B6214_gcc_fallback.inc"
#endif
