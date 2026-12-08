/**
 * @file func_006490C4.c
 * @brief Validated wrapper.
 * @address 0x006490C4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0065E5E8(s32 v);
s32 func_006490C4(s32 *p)
{
    s32 v = p[2];
    if (v != 0)
        return func_0065E5E8(v);
    return 0;
}
#else
#include "func_006490C4_gcc_fallback.inc"
#endif
