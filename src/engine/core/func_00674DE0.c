/**
 * @file func_00674DE0.c
 * @brief Ignored-result call wrapper.
 * @address 0x00674DE0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0013C3CC(s32 v);
s32 func_00674DE0(s32 p)
{
    func_0013C3CC(p + 0x2F0);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_00674DE0_gcc_fallback.inc"
#endif
