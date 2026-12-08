/**
 * @file func_003689A4.c
 * @brief Validated wrapper.
 * @address 0x003689A4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_00368C98(void);
s32 func_001371D4(s32 v);
s32 func_003689A4(void)
{
    u32 x = (u32)func_00368C98() >> 31;
    if (x)
        return func_001371D4((s32)x);
    return 0;
}
#else
#include "func_003689A4_gcc_fallback.inc"
#endif
