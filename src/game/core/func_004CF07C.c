/**
 * @file func_004CF07C.c
 * @brief Constructs a node and installs its vtable.
 * @address 0x004CF07C
 *
 * Clears the scalar fields in their original store order and installs the
 * vtable at 0x007FD28C.  The 4-byte vtable literal at +0x40 is part of the
 * symbol, so the manifest size is 68 bytes.  Validated with ARMCC 4.0
 * b771 -O3.
 */
#include "game/core.h"

#ifdef __ARMCC_VERSION
void func_004CF07C(GameVtableNode *self, void *arg)
{
    void *vt = (void *)0x007FD28Cu;
    self->field_00 = arg;
    self->field_0C = 0;
    self->field_0E = 0;
    self->field_10 = 0;
    self->field_14 = 0;
    self->field_18 = 0;
    self->field_1C = 0;
    self->field_20 = 0;
    self->field_24 = 0;
    self->field_08 = arg;
    self->field_28 = 0;
    self->vtable = vt;
    self->field_2C = 0;
}
#else
#include "func_004CF07C_gcc_fallback.inc"
#endif
