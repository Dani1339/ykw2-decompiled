/**
 * @file func_00391FD0.c
 * @brief Global guard and tail-call.
 * @address 0x00391FD0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 data_0081580C;
s32 func_0064613C(s32 a, s32 b);
s32 func_00391FD0(void)
{
    if (data_0081580C == 0)
        return 0;
    return func_0064613C(data_0081580C, data_0081580C + 0x2F0);
}
#else
#include "func_00391FD0_gcc_fallback.inc"
#endif
