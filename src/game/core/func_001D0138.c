/**
 * @file func_001D0138.c
 * @brief Validated wrapper.
 * @address 0x001D0138
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00625698(s32 v);
s32 func_00673A2C(s32 a0, s32 a1, s32 a2);
void func_00204500(s32 *self, s32 a1, s32 a2);
s32 func_001D0138(s32 *self, s32 *a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = p[1];
    s32 v = func_00625698(a2);
    func_00204500(self, (s32)a1, func_00673A2C(base, 0, v));
    return 1;
}
#else
#include "func_001D0138_gcc_fallback.inc"
#endif
