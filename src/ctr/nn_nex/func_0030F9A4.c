/**
 * @file func_0030F9A4.c
 * @brief Small validated wrapper.
 * @address 0x0030F9A4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0030FD04(s32 *self, s32 a1);

void func_0030F9A4(s32 *self, s32 a1, s32 a2)
{
    self[0x7C / 4] = a2;
    func_0030FD04(self, a1);
    self[0x7C / 4] = 0;
}

#else
#include "func_0030F9A4_gcc_fallback.inc"
#endif
