/**
 * @file func_00673A8C.c
 * @brief Validated wrapper.
 * @address 0x00673A8C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_006745A0(void);
u32 func_00673A8C(void)
{
    return func_006745A0() != 0;
}
#else
#include "func_00673A8C_gcc_fallback.inc"
#endif
