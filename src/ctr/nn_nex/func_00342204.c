/**
 * @file func_00342204.c
 * @brief Conditional global release and clear.
 * @address 0x00342204
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 data_0082D2BC;
void func_00340878(s32 v);
void func_00342204(void)
{
    if (data_0082D2BC) {
        func_00340878(data_0082D2BC);
        data_0082D2BC = 0;
    }
}
#else
#include "func_00342204_gcc_fallback.inc"
#endif
