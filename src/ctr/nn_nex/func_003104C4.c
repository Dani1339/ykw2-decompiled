/**
 * @file func_003104C4.c
 * @brief Small validated wrapper.
 * @address 0x003104C4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;

s32 *func_002E5DE8(void);

void func_003104C4(void)
{
    s32 *p = func_002E5DE8();

    *p = 0x007F8464;
}
#else
#include "func_003104C4_gcc_fallback.inc"
#endif
