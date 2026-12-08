/**
 * @file func_001400DC.c
 * @brief Validated wrapper.
 * @address 0x001400DC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_00153AEC(void);
u32 func_001400DC(void)
{
    return func_00153AEC() != 0;
}
#else
#include "func_001400DC_gcc_fallback.inc"
#endif
