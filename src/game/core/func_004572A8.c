/**
 * @file func_004572A8.c
 * @brief Validated wrapper.
 * @address 0x004572A8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00570A14(s32 v);
s32 func_004572A8(s32 *p)
{
    s32 v = p[5];
    if (v != 0)
        return func_00570A14(v);
    return 0;
}
#else
#include "func_004572A8_gcc_fallback.inc"
#endif
