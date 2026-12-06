/**
 * @file func_006398E8.c
 * @brief Conditional tail wrapper.
 * @address 0x006398E8
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch Vvql4, score 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_002C5B30(s32 a0);
s32 func_00639904(s32 r, s32 z);

s32 func_006398E8(s32 a0)
{
    s32 r = func_002C5B30(a0);

    if (r != 0)
        return func_00639904(r, 0);
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_006398E8_gcc_fallback.inc"
#endif
