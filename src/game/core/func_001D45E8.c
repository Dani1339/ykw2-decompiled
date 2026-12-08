/**
 * @file func_001D45E8.c
 * @brief Validated wrapper.
 * @address 0x001D45E8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00112CB0(s32 *self, s32 v);
s32 func_0062549C(s32 v);
s32 *func_0060BD74(s32 a0, s32 a1);
s32 func_001D45E8(s32 *self, s32 *a1, s32 a2)
{
    s32 base = **(s32 ***)((u8 *)a1 + 4);
    s32 v = func_0062549C(a2);
    s32 *q = func_0060BD74(base, v);
    if (q == 0)
        return 0;
    *(s32 *)((u8 *)q + 0x8B8) &= ~1;
    func_00112CB0(self, 1);
    return 1;
}
#else
#include "func_001D45E8_gcc_fallback.inc"
#endif
