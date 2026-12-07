/**
 * @file func_00552060.c
 * @brief Validated wrapper.
 * @address 0x00552060
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00673560(s32 v);
s32 func_0062549C(s32 a0, s32 a1);
s32 func_0041B090(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
void func_00552060(s32 *self, s32 a1, s32 *a2)
{
    s32 v = func_00673560((s32)a2 + 8);
    s32 w = func_0062549C((s32)a2, a1);
    func_00112CB0(self, func_0041B090(w, v));
}
#else
#include "func_00552060_gcc_fallback.inc"
#endif
