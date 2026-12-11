/**
 * @file func_001189F0.c
 * @brief Sets a global flag byte and returns 1.
 * @address 0x001189F0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "game/core.h"

s32 func_001189F0(void)
{
    data_00814E00[1] = 1;
    return 1;
}
#else
#include "func_001189F0_gcc_fallback.inc"
#endif
