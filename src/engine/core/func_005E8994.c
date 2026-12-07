/**
 * @file func_005E8994.c
 * @brief Small validated wrapper.
 * @address 0x005E8994
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_005E8CC4(s32 *self);

s32 func_005E8994(s32 *self)
{
    func_005E8CC4(self);
    return 1;
}
#else
#include "func_005E8994_gcc_fallback.inc"
#endif
