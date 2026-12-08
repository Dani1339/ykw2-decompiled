/**
 * @file func_00673AB0.c
 * @brief Validated wrapper.
 * @address 0x00673AB0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_006745D8(void);
u32 func_00673AB0(void)
{
    return func_006745D8() != 0;
}
#else
#include "func_00673AB0_gcc_fallback.inc"
#endif
