/**
 * @file func_00674ED0.c
 * @brief Ignored-result call wrapper.
 * @address 0x00674ED0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0014BA00(s32 v);
s32 func_00674ED0(s32 p)
{
    func_0014BA00(p + 0x2A4);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_00674ED0_gcc_fallback.inc"
#endif
