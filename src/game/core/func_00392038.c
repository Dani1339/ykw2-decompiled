/**
 * @file func_00392038.c
 * @brief Global guard and tail-call.
 * @address 0x00392038
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 data_0081580C;
s32 func_006461D4(s32 a, s32 b);
s32 func_00392038(void)
{
    if (data_0081580C == 0)
        return 0;
    return func_006461D4(data_0081580C, data_0081580C + 0x2F8);
}
#else
#include "func_00392038_gcc_fallback.inc"
#endif
