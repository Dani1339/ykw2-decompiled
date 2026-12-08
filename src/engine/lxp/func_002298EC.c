/**
 * @file func_002298EC.c
 * @brief Ignored-result call wrapper.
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
    /* No return statement in the original: r0 is left as the call result. */
}
#else
#include "func_002298EC_gcc_fallback.inc"
#endif
