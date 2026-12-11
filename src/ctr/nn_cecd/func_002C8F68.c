/**
 * @file func_002C8F68.c
 * @brief Clears +0x04/+0x08 and installs the vtable at +0x00.
 * @address 0x002C8F68
 *
 * Validated with ARMCC 5.04 b82 -O2.
 */
#ifdef __ARMCC_VERSION
#include "ctr/cecd.h"

void func_002C8F68(CecdVtableNode3 *self)
{
    self->field_04 = 0;
    self->field_08 = 0;
    self->vtable = (void *)0x007F6310u;
}
#else
#include "func_002C8F68_gcc_fallback.inc"
#endif
