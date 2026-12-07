/**
 * @file func_00182E98.c
 * @brief Validated wrapper.
 * @address 0x00182E98
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00183948(s32 v);

void func_00182E98(s32 *self)
{
    s32 r = func_00183948(0x0088A8AC);
    if (r >= 0)
        self[0x30 / 4] += r;
}
#else
#include "func_00182E98_gcc_fallback.inc"
#endif
