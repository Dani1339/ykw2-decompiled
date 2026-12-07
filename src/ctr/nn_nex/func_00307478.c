/**
 * @file func_00307478.c
 * @brief Store a global vtable pointer returned by a helper.
 * @address 0x00307478
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 *func_002E5DE8(void);

void func_00307478(void)
{
    *(s32 *)func_002E5DE8() = (s32)0x007F7DE4;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00307478_gcc_fallback.inc"
#endif
