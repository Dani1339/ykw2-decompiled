/**
 * @file func_001B6B00.c
 * @brief Small validated wrapper.
 * @address 0x001B6B00
 *
 * Validated with ARMCC 4.0 b771 (decomp.me). Trimmed to the real 28 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00204494(s32 *self, s32 **a1, s32 v);

s32 func_001B6B00(s32 *self, s32 **a1)
{
    func_00204494(self, a1, *(s32 *)((u8 *)a1[1] + 4) + 0x13A);
    return 1;
}


#else
#include "func_001B6B00_gcc_fallback.inc"
#endif
