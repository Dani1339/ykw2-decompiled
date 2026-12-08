/**
 * @file func_00391F50.c
 * @brief Global guard and tail-call.
 * @address 0x00391F50
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 *data_0081580C;
s32 func_00646094(s32 *p, s32 a);
s32 func_00391F50(s32 a)
{
    s32 *p = data_0081580C;
    if (p != 0)
        return func_00646094(p, a);
    return 0;
}
#else
#include "func_00391F50_gcc_fallback.inc"
#endif
