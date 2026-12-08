/**
 * @file func_003B63B0.c
 * @brief Global guard and tail-call.
 * @address 0x003B63B0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 *data_0081C054;
s32 func_00401D84(s32 *p, s32 a);
s32 func_003B63B0(s32 a)
{
    s32 *p = data_0081C054;
    if (p != 0)
        return func_00401D84(p, a);
    return 0;
}
#else
#include "func_003B63B0_gcc_fallback.inc"
#endif
