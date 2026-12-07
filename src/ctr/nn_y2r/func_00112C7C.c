/**
 * @file func_00112C7C.c
 * @brief Validated wrapper.
 * @address 0x00112C7C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00673434(s32 v);
s32 func_00201B24(s32 a, s32 b);
void func_00112CB4(s32 *self, s32 v);
void func_00112C7C(s32 *self, u8 *a1, s32 a2)
{
    s32 *q = *(s32 **)(a1 + 4);
    s32 *p = *(s32 **)q;
    s32 v = func_00673434(a2);
    s32 w = func_00201B24((s32)p, v);
    func_00112CB4(self, w);
}
#else
#include "func_00112C7C_gcc_fallback.inc"
#endif
