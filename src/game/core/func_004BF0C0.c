/**
 * @file func_004BF0C0.c
 * @brief Validated wrapper.
 * @address 0x004BF0C0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00669940(s32 v);
s32 func_00412654(s32 v);
void func_005B6740(s32 *self, s32 v);

void func_004BF0C0(s32 *self, s32 a1, s32 *a2)
{
    s32 v = func_00412654(func_00669940(*a2));
    func_005B6740(self, v);
}
#else
#include "func_004BF0C0_gcc_fallback.inc"
#endif
