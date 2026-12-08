/**
 * @file func_0013C4B8.c
 * @brief Validated wrapper.
 * @address 0x0013C4B8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0014D540(s32 v);
s32 func_0013C4B8(s32 p)
{
    func_0014D540(p + 0x94);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_0013C4B8_gcc_fallback.inc"
#endif
