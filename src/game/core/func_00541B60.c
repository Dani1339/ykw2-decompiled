/**
 * @file func_00541B60.c
 * @brief Initializes float and integer fields and installs the vtable.
 * @address 0x00541B60
 *
 * Two float fields are zeroed through VFP and the integer fields are
 * cleared in the original store order; +0x24 is cleared before
 * +0x14..+0x20.  The vtable at 0x007FE1EC and the 0.0f constant live
 * in the 8-byte literal pool at +0x3C, so the manifest size is 68 bytes.
 * Validated with ARMCC 4.0 b771 -O3.
 */
#include "game/core.h"

#ifdef __ARMCC_VERSION
void func_00541B60(GameFloatNode *self, void *arg)
{
    float zero = 0.0f;
    self->field_04 = arg;
    self->field_08 = zero;
    self->field_0C = zero;
    self->field_10 = 0;
    self->field_12 = 0;
    self->field_24 = 0;
    self->field_14 = 0;
    self->field_18 = 0;
    self->field_1C = 0;
    self->field_20 = 0;
    self->vtable = (void *)0x007FE1ECu;
}
#else
#include "func_00541B60_gcc_fallback.inc"
#endif
