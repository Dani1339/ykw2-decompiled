/**
 * @file func_00318218.c
 * @brief Small validated wrapper.
 * @address 0x00318218
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;

s32 *func_002E5DE8(void);

void func_00318218(void)
{
    s32 *p = func_002E5DE8();

    *p = 0x007F8924;
}
#else
#include "func_00318218_gcc_fallback.inc"
#endif
