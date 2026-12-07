/**
 * @file func_001EABF0.c
 * @brief Validated wrapper.
 * @address 0x001EABF0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef signed char s8;
typedef unsigned char u8;
s32 func_00625698(s32 v);
s32 *func_0011EC0C(s32 a0, s8 v);
void func_00112CB0(s32 *self, s32 v);
s32 func_001EABF0(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_00625698(a2);
    s32 *q = func_0011EC0C(base, (s8)v);
    s32 (*fn)(s32 *);
    if (q == 0)
        return 0;
    fn = *(s32 (**)(s32 *))((u8 *)*(s32 **)q + 0x80);
    func_00112CB0(self, fn(q));
    return 1;
}
#else
#include "func_001EABF0_gcc_fallback.inc"
#endif
