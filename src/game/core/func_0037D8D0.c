/**
 * @file func_0037D8D0.c
 * @brief Small validated wrapper.
 * @address 0x0037D8D0
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 24 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0037E024(s32 *p, s32 a1, s32 a2, s32 a3, s32 a4);

s32 func_0037D8D0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    return func_0037E024((s32 *)((u8 *)a0 + 0x4), a1, a2, a3, a4);
}
#else
#include "func_0037D8D0_gcc_fallback.inc"
#endif
