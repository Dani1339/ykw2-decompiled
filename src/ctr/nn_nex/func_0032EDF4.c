/**
 * @file func_0032EDF4.c
 * @brief Conditional tail-call wrapper over a predicate.
 * @address 0x0032EDF4
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch WQNt1, 0/700). Trimmed to 28 B; the following 4 B are the next function's argument setup.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00340888(void);
s32 func_00330E64(s32 v);

s32 func_0032EDF4(void)
{
    s32 r = func_00340888();

    if (r != 0)
        return func_00330E64(r);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0032EDF4_gcc_fallback.inc"
#endif
