/**
 * @file func_00201048.c
 * @brief Validated wrapper.
 * @address 0x00201048
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00200F8C(s32 *self);
void func_00120828(s32 *self);

void func_00201048(s32 *self)
{
    self[0] = 0x007F20BC;
    func_00200F8C(self);
    func_00120828(self);
}
#else
#include "func_00201048_gcc_fallback.inc"
#endif
