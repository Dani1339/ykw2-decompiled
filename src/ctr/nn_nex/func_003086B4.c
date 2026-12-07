/**
 * @file func_003086B4.c
 * @brief Small validated wrapper.
 * @address 0x003086B4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;

s32 *func_002E5DE8(void);

void func_003086B4(void)
{
    s32 *p = func_002E5DE8();

    *p = 0x007F7E5C;
}
#else
#include "func_003086B4_gcc_fallback.inc"
#endif
