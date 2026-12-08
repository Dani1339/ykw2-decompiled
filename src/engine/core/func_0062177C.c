/**
 * @file func_0062177C.c
 * @brief Ignored-result call wrapper.
 * @address 0x0062177C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006AF710(s32 v);
s32 func_0062177C(s32 p)
{
    func_006AF710(p + 0x23C);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_0062177C_gcc_fallback.inc"
#endif
