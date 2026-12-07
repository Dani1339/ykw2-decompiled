/**
 * @file func_0053431C.c
 * @brief Validated wrapper.
 * @address 0x0053431C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef signed char s8;
typedef unsigned char u8;
s32 func_00625698(s32 v);
s32 func_00675FAC(s32 p, s8 v);
void func_00112CB0(s32 *self, s32 v);
s32 func_0053431C(s32 *self, s32 **a1, s32 a2)
{
    s32 *self2 = self;
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p + 0x340;
    s32 v = func_00625698(a2);
    func_00112CB0(self2, func_00675FAC(base + 0x10, (s8)v));
    return 1;
}
#else
#include "func_0053431C_gcc_fallback.inc"
#endif
