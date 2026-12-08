/**
 * @file func_0064B84C.c
 * @brief Ignored-result call wrapper.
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
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_0064B84C_gcc_fallback.inc"
#endif
