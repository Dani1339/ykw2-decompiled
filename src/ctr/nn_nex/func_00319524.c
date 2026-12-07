/**
 * @file func_00319524.c
 * @brief Small validated wrapper.
 * @address 0x00319524
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;

s32 *func_002E5DE8(void);

void func_00319524(void)
{
    s32 *p = func_002E5DE8();

    *p = 0x007F8A70;
}
#else
#include "func_00319524_gcc_fallback.inc"
#endif
