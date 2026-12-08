/**
 * @file func_00362900.c
 * @brief Conditional global release and clear.
 * @address 0x00362900
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
extern s32 data_00841FDC;
void func_00340878(s32 v);
void func_00362900(void)
{
    if (data_00841FDC) {
        func_00340878(data_00841FDC);
        data_00841FDC = 0;
    }
}
#else
#include "func_00362900_gcc_fallback.inc"
#endif
