/**
 * @file func_001D4A30.c
 * @brief Validated wrapper.
 * @address 0x001D4A30
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_006256D0(s32 v);
s32 func_0020234C(s32 a0, s32 a1, s32 a2, s32 a3);
void func_00112CB0(s32 *self, s32 v);
s32 func_001D4A30(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_006256D0(a2);
    func_00112CB0(self, func_0020234C(base, v, 0, -1));
    return 1;
}
#else
#include "func_001D4A30_gcc_fallback.inc"
#endif
