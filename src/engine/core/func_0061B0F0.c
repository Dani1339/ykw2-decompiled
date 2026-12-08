/**
 * @file func_0061B0F0.c
 * @brief Validated wrapper.
 * @address 0x0061B0F0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00120B6C(s32 v);
s32 func_0061B0F0(s32 p)
{
    func_00120B6C(p + 0x124);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_0061B0F0_gcc_fallback.inc"
#endif
