/**
 * @file func_0037BA40.c
 * @brief Validated wrapper.
 * @address 0x0037BA40
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_0037C7E4(void);
s32 func_001371D4(s32 v);
s32 func_0037BA40(void)
{
    u32 x = (u32)func_0037C7E4() >> 31;
    if (x)
        return func_001371D4((s32)x);
    return 0;
}
#else
#include "func_0037BA40_gcc_fallback.inc"
#endif
