/**
 * @file func_004E4524.c
 * @brief Validated wrapper.
 * @address 0x004E4524
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0062549C(s32 v);
s32 func_0041015C(s32 v);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_004E4524(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_0062549C(a2);
    s32 w = func_0041015C(v);

    return func_00112CB0(self, w);
}
#else
#include "func_004E4524_gcc_fallback.inc"
#endif
