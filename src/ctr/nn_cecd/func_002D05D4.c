/**
 * @file func_002D05D4.c
 * @brief Clears +0x04/+0x08 and installs the vtable at +0x00.
 * @address 0x002D05D4
 *
 * Validated with ARMCC 5.04 b82 -O2.
 */
#ifdef __ARMCC_VERSION
#include "ctr/cecd.h"

void func_002D05D4(CecdVtableNode3 *self)
{
    self->field_04 = 0;
    self->field_08 = 0;
    self->vtable = (void *)0x007F67BCu;
}
#else
#include "func_002D05D4_gcc_fallback.inc"
#endif
