/**
 * @file func_003920C0.c
 * @brief Global guard and tail-call.
 * @address 0x003920C0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 *data_0081580C;
s32 func_00646188(s32 *p, s32 a);
s32 func_003920C0(s32 a)
{
    s32 *p = data_0081580C;
    if (p != 0)
        return func_00646188(p, a);
    return 0;
}
#else
#include "func_003920C0_gcc_fallback.inc"
#endif
