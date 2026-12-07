/**
 * @file func_001BA0F8.c
 * @brief Validated wrapper.
 * @address 0x001BA0F8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062549C(s32 v);
s32 *func_00671EA8(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
s32 func_001BA0F8(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_0062549C(a2);
    func_00112CB0(self, func_00671EA8(base, v) != 0);
    return 1;
}
#else
#include "func_001BA0F8_gcc_fallback.inc"
#endif
