/**
 * @file func_006751DC.c
 * @brief Ignored-result call wrapper.
 * @address 0x006751DC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00171B14(s32 v);
s32 func_006751DC(s32 p)
{
    func_00171B14(p + 0x344);
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_006751DC_gcc_fallback.inc"
#endif
