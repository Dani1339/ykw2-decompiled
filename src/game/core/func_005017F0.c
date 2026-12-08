/**
 * @file func_005017F0.c
 * @brief Validated wrapper.
 * @address 0x005017F0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00625698(s32 v);
s32 func_006077CC(s32 a0, s32 a1);
s32 func_005017F0(s32 *self, s32 *a1, s32 a2)
{
    s32 base = **(s32 ***)((u8 *)a1 + 4);
    s32 v = func_00625698(a2) & 0xFF;
    func_006077CC(base, v);
    func_00112CB0(self, 1);
    return 1;
}
#else
#include "func_005017F0_gcc_fallback.inc"
#endif
