/**
 * @file func_00391D80.c
 * @brief Global guard and tail-call.
 * @address 0x00391D80
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 data_0081580C;
s32 func_00645FD0(s32 a, s32 b);
s32 func_00391D80(void)
{
    if (data_0081580C == 0)
        return 0;
    return func_00645FD0(data_0081580C, data_0081580C + 0x2F0);
}
#else
#include "func_00391D80_gcc_fallback.inc"
#endif
