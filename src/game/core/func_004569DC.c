/**
 * @file func_004569DC.c
 * @brief Validated wrapper.
 * @address 0x004569DC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0055C05C(s32 v);
s32 func_004569DC(s32 *p)
{
    s32 v = p[0];
    if (v != 0)
        return func_0055C05C(v);
    return 0;
}
#else
#include "func_004569DC_gcc_fallback.inc"
#endif
