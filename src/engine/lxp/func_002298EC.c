/**
 * @file func_002298EC.c
 * @brief Validated wrapper.
 * @address 0x002298EC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006EAD28(s32 v);
s32 func_002298EC(s32 p)
{
    func_006EAD28(p + 0x180);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_002298EC_gcc_fallback.inc"
#endif
