/**
 * @file func_0064B84C.c
 * @brief Validated wrapper.
 * @address 0x0064B84C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006ECFD4(s32 v);
s32 func_0064B84C(s32 p)
{
    func_006ECFD4(p + 0x4);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_0064B84C_gcc_fallback.inc"
#endif
