/**
 * @file func_00342D8C.c
 * @brief Conditional global release and clear.
 * @address 0x00342D8C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 data_0082D2F0;
void func_00340878(s32 v);
void func_00342D8C(void)
{
    if (data_0082D2F0) {
        func_00340878(data_0082D2F0);
        data_0082D2F0 = 0;
    }
}
#else
#include "func_00342D8C_gcc_fallback.inc"
#endif
