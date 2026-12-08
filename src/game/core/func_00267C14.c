/**
 * @file func_00267C14.c
 * @brief Ignored-result call wrapper.
 * @address 0x00267C14
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00171938(s32 v);
s32 func_00267C14(s32 p)
{
    func_00171938(p + 0x384);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_00267C14_gcc_fallback.inc"
#endif
