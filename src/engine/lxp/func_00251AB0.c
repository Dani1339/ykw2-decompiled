/**
 * @file func_00251AB0.c
 * @brief Installs the vtable at +0x00 and clears +0x04.
 * @address 0x00251AB0
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/lxp.h"

void func_00251AB0(LxpVtableNode2 *self)
{
    void *vtable = (void *)0x007F398Cu;
    u32 zero = 0;

    self->vtable = vtable;
    self->field_04 = zero;
}
#else
#include "func_00251AB0_gcc_fallback.inc"
#endif
