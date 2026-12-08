/**
 * @file func_006220D0.c
 * @brief Validated wrapper.
 * @address 0x006220D0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00171938(s32 v);
s32 func_006220D0(s32 p)
{
    func_00171938(p + 0x380);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_006220D0_gcc_fallback.inc"
#endif
