/**
 * @file func_0052F038.c
 * @brief Validated wrapper.
 * @address 0x0052F038
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
s32 func_0062549C(s32 v);
s32 *func_00671354(s32 a0, s32 a1);
s32 func_00627F6C(s32 *q);
s32 func_0052F038(s32 *self, s32 *a1, s32 a2)
{
    s32 base = **(s32 ***)((u8 *)a1 + 4);
    s32 v = func_0062549C(a2);
    s32 *q = func_00671354(base, v);
    if (q == 0)
        return func_00112D58(self, 0);
    return func_00112CB0(self, func_00627F6C(q));
}
#else
#include "func_0052F038_gcc_fallback.inc"
#endif
