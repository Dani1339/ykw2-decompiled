/**
 * @file func_002EFD30.c
 * @brief Validated wrapper.
 * @address 0x002EFD30
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006F1ACC(s32 v);
s32 func_002EFD30(s32 p)
{
    func_006F1ACC(p + 0x4C);
    /* Original code falls through, returning the callee value in r0. */
}
#else
#include "func_002EFD30_gcc_fallback.inc"
#endif
