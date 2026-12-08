/**
 * @file func_00130D38.c
 * @brief Validated wrapper.
 * @address 0x00130D38
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0015381C(s32 v);
s32 func_00130D38(s32 p)
{
    if (p)
        return func_0015381C(p);
    return 0;
}
#else
#include "func_00130D38_gcc_fallback.inc"
#endif
