/**
 * @file func_003B3710.c
 * @brief Global guard and tail-call.
 * @address 0x003B3710
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 *data_0081C054;
s32 func_003FE2FC(s32 *p, s32 a);
s32 func_003B3710(s32 a)
{
    s32 *p = data_0081C054;
    if (p != 0)
        return func_003FE2FC(p, a);
    return 0;
}
#else
#include "func_003B3710_gcc_fallback.inc"
#endif
