/**
 * @file func_003920E8.c
 * @brief Global guard and tail-call.
 * @address 0x003920E8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 *data_0081580C;
s32 func_006461D4(s32 *p, s32 a);
s32 func_003920E8(s32 a)
{
    s32 *p = data_0081580C;
    if (p != 0)
        return func_006461D4(p, a);
    return 0;
}
#else
#include "func_003920E8_gcc_fallback.inc"
#endif
