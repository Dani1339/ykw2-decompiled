/**
 * @file func_00551260.c
 * @brief Small validated wrapper.
 * @address 0x00551260
 *
 * Validated with ARMCC 4.0 b771 -O3.
 * Trimmed to the real 32 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00391EF4(s32 *self);
void func_00112CB0(s32 *self, s32 v);

s32 func_00551260(s32 *self)
{
    func_00112CB0(self, func_00391EF4(self));
    return 1;
}

#else
#include "func_00551260_gcc_fallback.inc"
#endif
