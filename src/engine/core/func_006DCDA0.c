/**
 * @file func_006DCDA0.c
 * @brief Validated wrapper.
 * @address 0x006DCDA0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_005E6744(s32 v);
s32 func_0013A168(s32 v);
s32 func_006DCDA0(s32 *p)
{
    if (p[3] == 0)
        return 0;
    return func_0013A168(func_005E6744(p[3]));
}
#else
#include "func_006DCDA0_gcc_fallback.inc"
#endif
