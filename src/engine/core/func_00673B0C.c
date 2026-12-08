/**
 * @file func_00673B0C.c
 * @brief Validated wrapper.
 * @address 0x00673B0C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_00674620(void);
u32 func_00673B0C(void)
{
    return func_00674620() != 0;
}
#else
#include "func_00673B0C_gcc_fallback.inc"
#endif
