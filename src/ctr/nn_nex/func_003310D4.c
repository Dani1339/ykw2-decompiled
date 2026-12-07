/**
 * @file func_003310D4.c
 * @brief Small validated wrapper.
 * @address 0x003310D4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_0035F454(void);

void func_003310D4(void)
{
    s32 *p = func_0035F454();

    *p = 0x007F91F0;
}
#else
#include "func_003310D4_gcc_fallback.inc"
#endif
