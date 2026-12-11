/**
 * @file func_001410B0.c
 * @brief Installs the vtable at +0x00 and clears +0x04.
 * @address 0x001410B0
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_001410B0(EngineVtableNode2 *self)
{
    void *vtable = (void *)0x007F24B0u;
    u32 zero = 0;

    self->vtable = vtable;
    self->field_04 = zero;
}
#else
#include "func_001410B0_gcc_fallback.inc"
#endif
