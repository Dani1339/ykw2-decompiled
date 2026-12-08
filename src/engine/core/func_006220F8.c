/**
 * @file func_006220F8.c
 * @brief Ignored-result call wrapper.
 * @address 0x006220F8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00171938(s32 v);
s32 func_006220F8(s32 p)
{
    func_00171938(p + 0x278);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_006220F8_gcc_fallback.inc"
#endif
