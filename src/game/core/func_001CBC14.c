/**
 * @file func_001CBC14.c
 * @brief Validated wrapper.
 * @address 0x001CBC14
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062549C(s32 v);
s32 *func_0060BD74(s32 a0, s32 a1);
void func_0061935C(s32 *self, float f);
s32 func_001CBC14(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_0062549C(a2);
    s32 *q = func_0060BD74(base, v);
    if (q == 0)
        return 0;
    func_0061935C(self, *(float *)((u8 *)q + 0x8A0));
    return 1;
}
#else
#include "func_001CBC14_gcc_fallback.inc"
#endif
