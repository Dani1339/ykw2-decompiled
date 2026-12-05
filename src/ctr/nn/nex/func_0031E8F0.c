/**
 * @file func_0031E8F0.c
 * @brief Stores a double and a type tag.
 * @address 0x0031E8F0
 * @param self Object base.
 * @param value Value to store.
 */

#include <types.h>
#include <ctr/nex.h>

void func_0031E8F0(NexTaggedObject *self, double value)
{
    self->data.d = value;
    self->tag = 2;
}
