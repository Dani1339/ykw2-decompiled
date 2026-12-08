/**
 * @file func_00622108.c
 * @brief Ignored-result call wrapper.
 * @address 0x00622108
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00171938(s32 v);
s32 func_00622108(s32 p)
{
    func_00171938(p + 0x23C);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_00622108_gcc_fallback.inc"
#endif
