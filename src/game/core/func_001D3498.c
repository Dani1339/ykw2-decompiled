/**
 * @file func_001D3498.c
 * @brief Validated wrapper.
 * @address 0x001D3498
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062549C(s32 v);
s32 *func_00671354(s32 a0, s32 a1);
s32 func_0021124C(s32 *p);
void func_00112CB0(s32 *self, s32 v);
s32 func_001D3498(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_0062549C(a2);
    s32 *q = func_00671354(base, v);
    if (q == 0)
        return 0;
    func_00112CB0(self, func_0021124C(q));
    return 1;
}
#else
#include "func_001D3498_gcc_fallback.inc"
#endif
