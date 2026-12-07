/**
 * @file func_0059310C.c
 * @brief Small validated wrapper.
 * @address 0x0059310C
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 24 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00592924(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

s32 func_0059310C(s32 a0, s32 a1, s32 a2)
{
    return func_00592924(a0, a1, a2, 3, 0xA0);
}
#else
#include "func_0059310C_gcc_fallback.inc"
#endif
