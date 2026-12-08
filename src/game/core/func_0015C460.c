/**
 * @file func_0015C460.c
 * @brief Global address thunk.
 * @address 0x0015C460
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_0088A85C;
s32 func_0016C130(s32 a);
s32 func_0015C460(void)
{
    return func_0016C130((s32)&data_0088A85C);
}
#else
#include "func_0015C460_gcc_fallback.inc"
#endif
