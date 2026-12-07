/**
 * @file func_004E4198.c
 * @brief Validated wrapper.
 * @address 0x004E4198
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0041012C(s32 a0);
void func_00204494(s32 a0, s32 a1, s32 a2);

void func_004E4198(s32 a0, s32 a1)
{
    s32 r = func_0041012C(a0);
    func_00204494(a0, a1, r);
}
#else
#include "func_004E4198_gcc_fallback.inc"
#endif
