/**
 * @file func_00691E64.c
 * @brief Small validated wrapper.
 * @address 0x00691E64
 *
 * Validated with ARMCC 4.0 b771 -O3. Boundary corrected: the real
 * function starts 4 B before the catalogued address.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 data_00815AF8;
s32 func_0040EE0C(s32 a0, s32 a1, s32 a2, s32 a3);

void func_00691E64(void)
{
    data_00815AF8 = func_0040EE0C(0x7DE, 7, 10, 12);
}
#else
#include "func_00691E64_gcc_fallback.inc"
#endif
