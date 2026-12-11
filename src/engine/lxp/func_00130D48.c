/**
 * @file func_00130D48.c
 * @brief Installs the vtable at +0x00 and clears +0x04.
 * @address 0x00130D48
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/lxp.h"

void func_00130D48(LxpVtableNode2 *self)
{
    void *vtable = (void *)0x007F23BCu;
    u32 zero = 0;

    self->vtable = vtable;
    self->field_04 = zero;
}
#else
#include "func_00130D48_gcc_fallback.inc"
#endif
