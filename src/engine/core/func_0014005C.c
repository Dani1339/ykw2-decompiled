/**
 * @file func_0014005C.c
 * @brief Clear three 32-bit fields in an engine-core object.
 * @address 0x0014005C
 * @param self Object base.
 */

#include <types.h>
#include <engine/core_types.h>

void func_0014005C(EngineTriple0014005C *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}
