/**
 * @file func_0011415C.c
 * @brief Validated wrapper.
 * @address 0x0011415C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0011FFD4(s32 *self);
void func_00120828(s32 *self);

void func_0011415C(s32 *self)
{
    self[0] = 0x007F20E4;
    func_0011FFD4(self);
    func_00120828(self);
}
#else
#include "func_0011415C_gcc_fallback.inc"
#endif
