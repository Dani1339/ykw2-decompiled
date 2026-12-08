/**
 * @file func_006212E8.c
 * @brief Validated wrapper.
 * @address 0x006212E8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0013DC28(s32 v);
s32 func_006212E8(s32 p)
{
    func_0013DC28(p + 0x23C);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_006212E8_gcc_fallback.inc"
#endif
