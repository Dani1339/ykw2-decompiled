/**
 * @file func_005105B0.c
 * @brief Validated wrapper.
 * @address 0x005105B0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef signed char s8;
s32 func_00625698(s32 a0, s32 a1);
void func_004140A8(s32 v);
s32 func_005105B0(s32 *self, s32 a1, s32 a2)
{
    if (func_00625698(a2, a1) == 0) {
        s32 v = func_00625698(a2 + 8, a1);
        func_004140A8((s8)v);
    }
    return 1;
}
#else
#include "func_005105B0_gcc_fallback.inc"
#endif
