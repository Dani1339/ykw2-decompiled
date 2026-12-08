/**
 * @file func_00675254.c
 * @brief Ignored-result call wrapper.
 * @address 0x00675254
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0013C4DC(s32 v);
s32 func_00675254(s32 p)
{
    func_0013C4DC(p + 0x2C0);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_00675254_gcc_fallback.inc"
#endif
