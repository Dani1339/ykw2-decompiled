/**
 * @file func_0062499C.c
 * @brief Validated wrapper.
 * @address 0x0062499C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_006742F0(void);
s32 func_0062499C(void)
{
    return func_006742F0() != 0;
}
#else
#include "func_0062499C_gcc_fallback.inc"
#endif
