/**
 * @file func_00622328.c
 * @brief Validated wrapper.
 * @address 0x00622328
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006AF80C(s32 v);
s32 func_00622328(s32 p)
{
    func_006AF80C(p + 0x3C8);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_00622328_gcc_fallback.inc"
#endif
