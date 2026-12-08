/**
 * @file func_006DBFE8.c
 * @brief Validated wrapper.
 * @address 0x006DBFE8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00402324(s32 v);
s32 func_0013A168(s32 v);
s32 func_006DBFE8(s32 *p)
{
    if (p[3] == 0)
        return 0;
    return func_0013A168(func_00402324(p[3]));
}
#else
#include "func_006DBFE8_gcc_fallback.inc"
#endif
