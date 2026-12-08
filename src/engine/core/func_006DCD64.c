/**
 * @file func_006DCD64.c
 * @brief Validated wrapper.
 * @address 0x006DCD64
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0059B4A0(s32 v);
s32 func_002FF284(s32 v);
s32 func_006DCD64(s32 *p)
{
    if (p[3] == 0)
        return 0;
    return func_002FF284(func_0059B4A0(p[3]));
}
#else
#include "func_006DCD64_gcc_fallback.inc"
#endif
