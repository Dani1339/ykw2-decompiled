/**
 * @file func_003FAF68.c
 * @brief Small validated wrapper.
 * @address 0x003FAF68
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 24 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_004AAF58(s32 *p, s32 a1, s32 a2, s32 a3, s32 a4);

s32 func_003FAF68(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    return func_004AAF58((s32 *)((u8 *)a0 + 0x314), a1, a2, a3, a4);
}
#else
#include "func_003FAF68_gcc_fallback.inc"
#endif
