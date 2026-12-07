/**
 * @file func_00213098.c
 * @brief Validated wrapper.
 * @address 0x00213098
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_0013AF6C(void);
void func_00213098(void)
{
    s32 *p = func_0013AF6C();
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}
#else
#include "func_00213098_gcc_fallback.inc"
#endif
