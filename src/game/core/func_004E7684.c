/**
 * @file func_004E7684.c
 * @brief Validated wrapper.
 * @address 0x004E7684
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef union { float f; s32 i; } U;
void func_00392680(u32 v);
s32 func_004E7684(s32 *self)
{
    U u;
    u.i = self[1];
    if (self[0] == 0)
        u.f = (float)u.i;
    func_00392680((u32)u.f);
    return 1;
}
#else
#include "func_004E7684_gcc_fallback.inc"
#endif
