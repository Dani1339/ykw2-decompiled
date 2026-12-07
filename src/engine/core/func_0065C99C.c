/**
 * @file func_0065C99C.c
 * @brief Small validated wrapper.
 * @address 0x0065C99C
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_0065E0A4(void);

float func_0065C99C(void)
{
    s32 *p = func_0065E0A4();

    return p ? *(float *)((u8 *)p + 0x20) : 0.0f;
}
#else
#include "func_0065C99C_gcc_fallback.inc"
#endif
