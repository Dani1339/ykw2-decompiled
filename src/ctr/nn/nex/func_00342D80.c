/**
 * @file func_00342D80.c
 * @brief Clears the object header word at `+0x00`.
 * @address 0x00342D80
 * @param self Object base.
 */

#include <types.h>
#include <ctr/nex.h>

void func_00342D80(NexVtable003109C0 *self)
{
    self->vtable = 0;
}
