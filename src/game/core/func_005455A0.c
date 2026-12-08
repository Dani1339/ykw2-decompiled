/**
 * @file func_005455A0.c
 * @brief Zeroes the float and integer fields and installs the vtable.
 * @address 0x005455A0
 *
 * Derived variant of the 0x00543A90 initializer: clears +0x0C..+0x24,
 * then +0x04/+0x08, and installs the vtable at 0x007FE554.  The 8-byte
 * literal pool (0.0f and vtable) lives at +0x38, so the manifest size is
 * 64 bytes.  Validated with ARMCC 4.0 b771 -O3.
 */
#include "game/core.h"

#ifdef __ARMCC_VERSION
void func_005455A0(GameFloatZeroNode *self)
{
    float zero = 0.0f;
    self->field_0C = 0;
    self->field_10 = 0;
    self->field_14 = 0;
    self->field_18 = zero;
    self->field_1C = 0;
    self->field_20 = zero;
    self->field_24 = 0;
    self->field_04 = 0;
    self->field_08 = 0;
    self->field_00 = (void *)0x007FE554u;
}
#else
#include "func_005455A0_gcc_fallback.inc"
#endif
