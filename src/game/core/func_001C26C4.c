/**
 * @file func_001C26C4.c
 * @brief Validated wrapper.
 * @address 0x001C26C4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062549C(s32 v);
s32 *func_0060BD74(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
s32 func_001C26C4(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_0062549C(a2);
    s32 *q = func_0060BD74(base, v);
    if (q == 0)
        return 0;
    func_00112CB0(self, *(u8 *)((u8 *)q + 0x8B8) & 1);
    return 1;
}
#else
#include "func_001C26C4_gcc_fallback.inc"
#endif
