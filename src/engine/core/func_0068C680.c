/**
 * @file func_0068C680.c
 * @brief Small validated wrapper.
 * @address 0x0068C680
 *
 * Validated with ARMCC 4.0 b771 -O3. Boundary corrected: the real
 * function starts 4 B before the catalogued address.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00816C3C[];
float func_00163758(float f);

void func_0068C680(void)
{
    *(volatile float *)(data_00816C3C + 0xA0) = func_00163758(0.7853981852531433f);
}
#else
#include "func_0068C680_gcc_fallback.inc"
#endif
