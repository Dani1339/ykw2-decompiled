/**
 * @file func_003181F8.c
 * @brief Small validated wrapper.
 * @address 0x003181F8
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002E5DE8(void);

void func_003181F8(void)
{
    *(s32 *)func_002E5DE8() = (s32)0x007F8910;
}

#else
#include "func_003181F8_gcc_fallback.inc"
#endif
