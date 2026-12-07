/**
 * @file func_0023B288.c
 * @brief Small validated wrapper.
 * @address 0x0023B288
 *
 * Validated with ARMCC 4.0 b771 -O0.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0023AB30(s32 *self);
void func_00154A20(s32 *self);

void func_0023B288(s32 *self)
{
    func_0023AB30(self);
    func_00154A20(self);
}
#else
#include "func_0023B288_gcc_fallback.inc"
#endif
