/**
 * @file func_004EFE6C.c
 * @brief Validated wrapper.
 * @address 0x004EFE6C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_004EFE2C(s32 a0, s32 a1);
void func_004EFE90(s32 r, s32 a0, s32 v);
void func_004EFE6C(s32 a0, s32 *a1)
{
    s32 a = a0;
    s32 v = a1[0x5D4 / 4];
    s32 r = func_004EFE2C(a, (s32)a1);
    func_004EFE90(r, a, v);
}
#else
#include "func_004EFE6C_gcc_fallback.inc"
#endif
