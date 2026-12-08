/**
 * @file func_006751DC.c
 * @brief Validated wrapper.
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
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_006751DC_gcc_fallback.inc"
#endif
