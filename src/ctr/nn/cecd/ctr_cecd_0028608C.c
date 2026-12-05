/**
 * @file ctr_cecd_0028608C.c
 * @brief Consolidated translation unit for func_0028608C..func_002F4344.
 */

#include <types.h>
#include <ctr/cecd.h>

/**
 * @brief Stores a self-relative pointer at `+0x0CA8` and returns 0.
 * @address 0x0028608C
 * @param self Object base.
 */
u32 func_0028608C(CecdNode0028608C *self)
{
    self->fCA8 = (u32)((u8 *)self + 2160);
    return 0;
}

/**
 * @brief Stores the byte-swapped 32-bit value at `+0x08`.
 * @address 0x002C7F10
 * @param self Object base.
 * @param value Value to store.
 */
void func_002C7F10(CecdNode002EFD24 *self, u32 value)
{
    self->f08 = __builtin_bswap32(value);
}

/**
 * @brief Stores the byte-swapped 16-bit value at `+0x06`.
 * @address 0x002C7F44
 * @param self Object base.
 * @param value Value to store.
 */
void func_002C7F44(CecdNode002EFD24 *self, u16 value)
{
    self->f06 = __builtin_bswap16(value);
}

/**
 * @brief Installs the vtable `0x7F7208`, clears `+0x04` and returns the object pointer.
 * @address 0x002EBF50
 * @param self Object base.
 */
u32 func_002EBF50(CecdVtableObject *self)
{
    self->vtable = 0x007F7208;
    self->field_04 = 0;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Stores `value` in the indexed array based at `*(u32 *)(self + 0x38)`.
 * @address 0x002EFD24
 * @param self Object base.
 * @param index Element index.
 * @param value Value to store.
 */
void func_002EFD24(CecdNode002EFD24 *self, u32 index, u32 value)
{
    self->array[index] = value;
}

/**
 * @brief Installs the vtable `0x7F7208`, clears `+0x04` and returns the object pointer.
 * @address 0x002F1244
 * @param self Object base.
 */
u32 func_002F1244(CecdVtableObject *self)
{
    self->vtable = 0x007F7208;
    self->field_04 = 0;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Stores `value` at `+0x48` and the pointed word at `+0x4C`.
 * @address 0x002F4344
 * @param self Object base.
 * @param value Value to store.
 * @param src Source pointer.
 */
void func_002F4344(CecdNode002EFD24 *self, u32 value, u32 *src)
{
    self->f48 = value;
    self->f4C = *src;
}
