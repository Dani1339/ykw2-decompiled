/**
 * @file func_005227B4.c
 * @brief Validated wrapper.
 * @address 0x005227B4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00673434(s32 v);
s32 func_0061585C(s32 a0, s32 a1, s32 a2);
s32 func_005227B4(s32 *self, s32 *a1, s32 a2)
{
    s32 base = **(s32 ***)((u8 *)a1 + 4);
    s32 v = func_00673434(a2);
    func_0061585C(base, 1, v);
    return func_00112CB0(self, 1);
}
#else
#include "func_005227B4_gcc_fallback.inc"
#endif
