/**
 * @file func_0061B0F0.c
 * @brief Ignored-result call wrapper.
 * @address 0x0061B0F0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00120B6C(s32 v);
s32 func_0061B0F0(s32 p)
{
    func_00120B6C(p + 0x124);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_0061B0F0_gcc_fallback.inc"
#endif
