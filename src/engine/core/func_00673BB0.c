/**
 * @file func_00673BB0.c
 * @brief Validated wrapper.
 * @address 0x00673BB0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_00674658(void);
u32 func_00673BB0(void)
{
    return func_00674658() != 0;
}
#else
#include "func_00673BB0_gcc_fallback.inc"
#endif
