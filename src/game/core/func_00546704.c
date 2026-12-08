/**
 * @file func_00546704.c
 * @brief Zeroes the float and integer fields of a node (base variant).
 * @address 0x00546704
 *
 * Two float fields are zeroed through VFP and the integer fields are
 * cleared in the original store order.  The 0.0f literal lives at +0x30,
 * so the manifest size is 52 bytes.  Validated with ARMCC 5.04 b82 -O3.
 */
#include "game/core.h"

#ifdef __ARMCC_VERSION
void func_00546704(GameFloatZeroNode *self)
{
    float zero = 0.0f;
    self->field_04 = 0;
    self->field_08 = 0;
    self->field_0C = 0;
    self->field_10 = 0;
    self->field_14 = 0;
    self->field_18 = zero;
    self->field_1C = 0;
    self->field_20 = zero;
    self->field_24 = 0;
}
#else
#include "func_00546704_gcc_fallback.inc"
#endif
