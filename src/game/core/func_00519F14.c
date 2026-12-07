/**
 * @file func_00519F14.c
 * @brief Validated wrapper.
 * @address 0x00519F14
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_004F7994(void);

s32 func_00519F14(void)
{
    return func_004F7994() != 0;
}
#else
#include "func_00519F14_gcc_fallback.inc"
#endif
