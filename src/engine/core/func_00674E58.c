/**
 * @file func_00674E58.c
 * @brief Validated wrapper.
 * @address 0x00674E58
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0015152C(s32 v);
s32 func_00674E58(s32 p)
{
    func_0015152C(p + 0x23C);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_00674E58_gcc_fallback.inc"
#endif
