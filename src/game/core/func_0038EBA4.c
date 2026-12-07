/**
 * @file func_0038EBA4.c
 * @brief Small validated wrapper.
 * @address 0x0038EBA4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_001836F0(s32 *self);

void func_0038EBA4(s32 *self, s32 a1, s32 *a2)
{
    if (a1 == 2)
        func_001836F0(self);
    a2[0x9C / 4] = 0;
}
#else
#include "func_0038EBA4_gcc_fallback.inc"
#endif
