/**
 * @file func_00674E58.c
 * @brief Ignored-result call wrapper.
 * @address 0x00674E58
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0015152C(s32 v);
s32 func_00674E58(s32 p)
{
    func_0015152C(p + 0x23C);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_00674E58_gcc_fallback.inc"
#endif
