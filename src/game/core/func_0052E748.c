/**
 * @file func_0052E748.c
 * @brief Validated wrapper.
 * @address 0x0052E748
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0062549C(s32 v);
s32 func_00414D94(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
void func_0052E748(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_0062549C(a2);
    s32 r = func_00414D94(v, 0);
    func_00112CB0(self, r);
}
#else
#include "func_0052E748_gcc_fallback.inc"
#endif
