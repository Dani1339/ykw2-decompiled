/**
 * @file func_0014005C.c
 * @brief Clear three 32-bit fields in an engine-core object.
 * @address 0x0014005C
 * @param self Object base.
 */

#include <types.h>

void func_0014005C(u32 *self)
{
    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
}
