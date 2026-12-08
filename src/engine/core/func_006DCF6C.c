/**
 * @file func_006DCF6C.c
 * @brief Validated wrapper.
 * @address 0x006DCF6C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_005EB2D4(s32 v);
s32 func_0013A168(s32 v);
s32 func_006DCF6C(s32 *p)
{
    if (p[3] == 0)
        return 0;
    return func_0013A168(func_005EB2D4(p[3]));
}
#else
#include "func_006DCF6C_gcc_fallback.inc"
#endif
