/**
 * @file func_00343738.c
 * @brief Returns 1 when the value is at most 0x59E.
 * @address 0x00343738
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "ctr/nex.h"

u32 func_00343738(u32 value)
{
    return value <= 0x59Eu;
}
#else
#include "func_00343738_gcc_fallback.inc"
#endif
