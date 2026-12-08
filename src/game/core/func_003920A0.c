/**
 * @file func_003920A0.c
 * @brief Global guard and tail-call.
 * @address 0x003920A0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 *data_0081580C;
s32 func_0064613C(s32 *p, s32 a);
s32 func_003920A0(s32 a)
{
    s32 *p = data_0081580C;
    if (p != 0)
        return func_0064613C(p, a);
    return 0;
}
#else
#include "func_003920A0_gcc_fallback.inc"
#endif
