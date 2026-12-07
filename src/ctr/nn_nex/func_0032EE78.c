/**
 * @file func_0032EE78.c
 * @brief Conditional tail-call wrapper over a predicate.
 * @address 0x0032EE78
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch WQNt1, 0/700). Trimmed to 28 B; the following 4 B are the next function's argument setup.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00340888(void);
s32 func_003367D4(s32 v);

s32 func_0032EE78(void)
{
    s32 r = func_00340888();

    if (r != 0)
        return func_003367D4(r);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0032EE78_gcc_fallback.inc"
#endif
