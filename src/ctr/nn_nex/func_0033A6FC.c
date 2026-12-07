/**
 * @file func_0033A6FC.c
 * @brief Conditional tail-call wrapper over a predicate.
 * @address 0x0033A6FC
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch WQNt1, 0/700). Trimmed to 28 B; the following 4 B are the next function's argument setup.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00340888(void);
s32 func_0033CBC4(s32 v);

s32 func_0033A6FC(void)
{
    s32 r = func_00340888();

    if (r != 0)
        return func_0033CBC4(r);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0033A6FC_gcc_fallback.inc"
#endif
