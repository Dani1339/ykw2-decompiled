/**
 * @file func_0055EC88.c
 * @brief Validated wrapper.
 * @address 0x0055EC88
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_003D8838(s32 *self, s32 a1, s32 a2);
s32 func_0055EC88(s32 *self, s32 a1, s32 a2)
{
    func_003D8838(self, a1, a2);
    return 1;
}
#else
#include "func_0055EC88_gcc_fallback.inc"
#endif
