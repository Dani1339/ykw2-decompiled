/**
 * @file func_003433F8.c
 * @brief Returns 1 when the value is at most 0x594.
 * @address 0x003433F8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "ctr/nex.h"

u32 func_003433F8(u32 value)
{
    return value <= 0x594u;
}
#else
#include "func_003433F8_gcc_fallback.inc"
#endif
