/**
 * @file func_00622338.c
 * @brief Ignored-result call wrapper.
 * @address 0x00622338
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006AF80C(s32 v);
s32 func_00622338(s32 p)
{
    func_006AF80C(p + 0x380);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_00622338_gcc_fallback.inc"
#endif
