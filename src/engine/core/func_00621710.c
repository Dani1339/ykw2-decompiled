/**
 * @file func_00621710.c
 * @brief Validated wrapper.
 * @address 0x00621710
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006AF710(s32 v);
s32 func_00621710(s32 p)
{
    func_006AF710(p + 0x26C);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_00621710_gcc_fallback.inc"
#endif
