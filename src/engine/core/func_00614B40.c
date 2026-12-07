/**
 * @file func_00614B40.c
 * @brief Small validated wrapper.
 * @address 0x00614B40
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 28 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00630D54(s32 v, s32 a1, s32 a2, s32 a3, s32 a4);

s32 func_00614B40(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    return func_00630D54(*(s32 *)((u8 *)a0 + 0x22D4), a1, a2, a3, a4);
}
#else
#include "func_00614B40_gcc_fallback.inc"
#endif
