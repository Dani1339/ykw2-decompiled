/**
 * @file ctr_nex_003134F0.c
 * @brief Consolidated translation unit for func_003134F0..func_00340DBC.
 */

#include <types.h>
#include <ctr/nex.h>

/**
 * @brief Stores a tag byte.
 * @address 0x003134F0
 * @param self Object base.
 * @param value Value to store.
 */
void func_003134F0(NexNode003134F0 *self, u8 value)
{
    self->f34 = value;
    self->f3C = 1;
}

/**
 * @brief Stores a byte and a type tag.
 * @address 0x0031E8E0
 * @param self Object base.
 * @param value Value to store.
 */
void func_0031E8E0(NexTaggedObject *self, u8 value)
{
    self->data.bytes[0] = value;
    self->tag = 3;
}

/**
 * @brief Stores a halfword in big-endian order.
 * @address 0x00340DBC
 * @param self Object base.
 * @param value Value to store.
 */
void func_00340DBC(NexNode00340DBC *self, u16 value)
{
    self->f00 = value >> 8;
    self->f01 = value;
}
