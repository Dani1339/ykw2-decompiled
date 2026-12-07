/**
 * @file func_001B6164.c
 * @brief Validated wrapper.
 * @address 0x001B6164
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062549C(s32 v);
s32 *func_00671884(s32 a0, s32 a1);
void func_0061935C(s32 *self, float f);
s32 func_001B6164(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_0062549C(a2);
    s32 *q = func_00671884(base, v);
    if (q == 0)
        return 0;
    func_0061935C(self, *(float *)((u8 *)q + 0x190));
    return 1;
}
#else
#include "func_001B6164_gcc_fallback.inc"
#endif
