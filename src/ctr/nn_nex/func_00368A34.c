/**
 * @file func_00368A34.c
 * @brief Validated wrapper.
 * @address 0x00368A34
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_00368D9C(void);
s32 func_001371D4(s32 v);
s32 func_00368A34(void)
{
    u32 x = (u32)func_00368D9C() >> 31;
    if (x)
        return func_001371D4((s32)x);
    return 0;
}
#else
#include "func_00368A34_gcc_fallback.inc"
#endif
