/**
 * @file func_00541A94.c
 * @brief Initializes the argument, two float fields and the vtable.
 * @address 0x00541A94
 *
 * Stores the argument at +0x04, zeroes +0x08/+0x0C through VFP and
 * installs the vtable at 0x007FE1D0.  The 8-byte literal pool (0.0f and
 * vtable) lives at +0x1C, so the manifest size is 36 bytes.  Validated
 * with ARMCC 4.0 b771 -O3.
 */
#include "game/core.h"

#ifdef __ARMCC_VERSION
void func_00541A94(GameVtableNode3 *self, void *arg)
{
    float zero = 0.0f;
    self->field_04 = arg;
    self->field_08 = zero;
    self->field_0C = zero;
    self->vtable = (void *)0x007FE1D0u;
}
#else
#include "func_00541A94_gcc_fallback.inc"
#endif
