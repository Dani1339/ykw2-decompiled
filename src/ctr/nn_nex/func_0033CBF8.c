/**
 * @file func_0033CBF8.c
 * @brief Small validated wrapper.
 * @address 0x0033CBF8
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_00351A50(void);

void func_0033CBF8(void)
{
    s32 *p = func_00351A50();

    *p = 0x007F9574;
}
#else
#include "func_0033CBF8_gcc_fallback.inc"
#endif
