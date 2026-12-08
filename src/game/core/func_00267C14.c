/**
 * @file func_00267C14.c
 * @brief Validated wrapper.
 * @address 0x00267C14
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00171938(s32 v);
s32 func_00267C14(s32 p)
{
    func_00171938(p + 0x384);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_00267C14_gcc_fallback.inc"
#endif
