/**
 * @file func_0065C954.c
 * @brief Validated wrapper.
 * @address 0x0065C954
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
float *func_0056C61C(void);
float func_0065C954(void)
{
    float *p = func_0056C61C();
    if (p == 0)
        return 0.0f;
    return p[8];
}

#else
#include "func_0065C954_gcc_fallback.inc"
#endif
