/**
 * @file func_003164B0.c
 * @brief Small validated wrapper.
 * @address 0x003164B0
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;

s32 *func_002E5DE8(void);

void func_003164B0(void)
{
    s32 *p = func_002E5DE8();

    *p = 0x007F881C;
}
#else
#include "func_003164B0_gcc_fallback.inc"
#endif
