/**
 * @file func_0053FAB0.c
 * @brief Validated wrapper.
 * @address 0x0053FAB0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
s32 func_0061F560(s32 *self, s32 **a1);
void func_0053FFD8(s32 *p, u16 v);
s32 func_0053FAB0(s32 *self, s32 **a1)
{
    s32 *p = *(s32 **)((unsigned char *)a1 + 8);
    s32 v;
    if (p == 0)
        return 0;
    v = func_0061F560(self, a1);
    func_0053FFD8(p, (u16)v);
    return 1;
}
#else
#include "func_0053FAB0_gcc_fallback.inc"
#endif
