/**
 * @file func_0014695C.c
 * @brief Validated wrapper.
 * @address 0x0014695C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_0015BDAC(void);
s32 func_001371D4(s32 v);
s32 func_0014695C(void)
{
    u32 x = (u32)func_0015BDAC() >> 31;
    if (x)
        return func_001371D4((s32)x);
    return 0;
}
#else
#include "func_0014695C_gcc_fallback.inc"
#endif
