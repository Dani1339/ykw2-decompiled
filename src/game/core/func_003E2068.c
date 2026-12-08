/**
 * @file func_003E2068.c
 * @brief Validated wrapper.
 * @address 0x003E2068
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_006220E0(s32 v);
s32 func_003E2068(s32 *p)
{
    s32 v = p[0];
    if (v != 0)
        return func_006220E0(v);
    return 0;
}
#else
#include "func_003E2068_gcc_fallback.inc"
#endif
