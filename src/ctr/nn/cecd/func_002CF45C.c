/**
 * @file func_002CF45C.c
 * @brief Returns whether a helper reports state 2.
 * @address 0x002CF45C
 *
 * Boundary-trimmed to 24 B; ARMCC 4.1 b1049 reproduces it exactly
 * (decomp.me scratch ClPwk, score 0/600).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00314F9C(void);

s32 func_002CF45C(void)
{
    return func_00314F9C() == 2;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_002CF45C_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
