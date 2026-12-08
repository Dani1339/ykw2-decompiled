/**
 * @file func_0065E090.c
 * @brief Validated wrapper.
 * @address 0x0065E090
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
s32 func_0065DE84(void);
u32 func_0065E090(void)
{
    return func_0065DE84() != 0;
}
#else
#include "func_0065E090_gcc_fallback.inc"
#endif
