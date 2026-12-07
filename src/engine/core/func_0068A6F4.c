/**
 * @file func_0068A6F4.c
 * @brief Small validated wrapper.
 * @address 0x0068A6F4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
u16 *func_0013AF6C(s32 *self);

void func_0068A6F4(s32 *self)
{
    u16 *p = func_0013AF6C(self);

    p[2] = 0;
    p[3] = 0;
}

#else
#include "func_0068A6F4_gcc_fallback.inc"
#endif
