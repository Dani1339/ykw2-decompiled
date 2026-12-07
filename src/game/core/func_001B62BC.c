/**
 * @file func_001B62BC.c
 * @brief Validated wrapper.
 * @address 0x001B62BC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0067333C(s32 v);
s32 func_0012CAA8(s32 v);
void func_00112CB0(s32 *self, s32 v);
s32 func_001B62BC(s32 *self, u8 *a1, s32 a2)
{
    s32 *q = *(s32 **)(a1 + 4);
    s32 *p = *(s32 **)q;
    s32 v = func_0067333C(a2);
    s32 w = func_0012CAA8((s32)p + 0x5D0);
    func_00112CB0(self, w);
    return 1;
}
#else
#include "func_001B62BC_gcc_fallback.inc"
#endif
