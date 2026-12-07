/**
 * @file func_00497610.c
 * @brief Validated wrapper.
 * @address 0x00497610
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef union { float f; s32 i; } U;
void func_003925B8(u32 v);
s32 func_00497610(s32 *self)
{
    U u;
    u.i = self[1];
    if (self[0] == 0)
        u.f = (float)u.i;
    func_003925B8((u32)u.f);
    return 1;
}
#else
#include "func_00497610_gcc_fallback.inc"
#endif
