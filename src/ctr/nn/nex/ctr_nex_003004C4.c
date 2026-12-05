/**
 * @file ctr_nex_003004C4.c
 * @brief Consolidated translation unit for func_003004C4..func_00369504.
 */

#include <types.h>
#include <ctr/nex.h>

/**
 * @brief Loads a 32-bit element from the array based at `*(u32 *)(self + 0x60)`.
 * @address 0x003004C4
 * @param self Object base.
 * @param index Element index.
 */
u32 func_003004C4(NexNode003004C4 *self, u32 index)
{
    return self->array[index];
}

/**
 * @brief Installs the vtable `0x007F8158` and clears `+0x04`.
 * @address 0x0030D048
 * @param self Object base.
 */
void func_0030D048(NexVtable0030D048 *self)
{
    self->vtable = 0x007F8158;
    self->f04 = 0;
}

/**
 * @brief Installs the vtable `0x7F7208`, clears `+0x04` and returns the object pointer.
 * @address 0x00318EBC
 * @param self Object base.
 */
u32 func_00318EBC(NexNode00318EBC *self)
{
    self->vtable = 0x007F7208;
    self->f04 = 0;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Copies three words.
 * @address 0x0031EE28
 * @param self Object base.
 * @param src Source pointer.
 */
void func_0031EE28(NexNode0031EE28 *self, u8 *src)
{
    *(u32 *)self = *(u32 *)src;
    *(u32 *)((u8 *)self + 4) = *(u32 *)(src + 4);
    *(u32 *)((u8 *)self + 8) = *(u32 *)(src + 8);
}

/**
 * @brief Initializes several fields.
 * @address 0x00321608
 * @param self Object base.
 * @param v1 Input value.
 */
u32 func_00321608(NexNode00321608 *self, u32 v1)
{
    self->f04 = 0;
    self->f0C = v1;
    self->vtable = 0x007F8DEC;
    self->f08 = 0;
    self->f05 = 0;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Initializes several fields.
 * @address 0x0032EC1C
 * @param self Object base.
 * @param v1 Input value.
 */
u32 func_0032EC1C(NexNode0032EC1C *self, u32 v1)
{
    self->f55C = v1;
    return 0;
}

/**
 * @brief Initializes several fields.
 * @address 0x0032EC34
 * @param self Object base.
 */
u32 func_0032EC34(NexByte0032EC28 *self)
{
    self->f558 = 1;
    return 0;
}

/**
 * @brief Copies a halfword between fields.
 * @address 0x00337564
 * @param self Object base.
 * @param src Source pointer.
 */
void func_00337564(NexNode00337564 *self, NexSource00337564 *src)
{
    self->f10 = src->f0C;
}

/**
 * @brief Reads an indexed halfword field.
 * @address 0x003388BC
 * @param self Object base.
 * @param index Element index.
 */
u32 func_003388BC(u8 *self, u32 index)
{
    return *(u16 *)(self + index + 20);
}

/**
 * @brief Computes an indexed field address.
 * @address 0x003389C8
 * @param self Object base.
 * @param index Element index.
 */
u32 func_003389C8(NexByteArray003389C8 *self, u32 index)
{
    return (u32)&self->array[index];
}

/**
 * @brief Reads an indexed byte field.
 * @address 0x00338AE8
 * @param self Object base.
 * @param index Element index.
 */
u32 func_00338AE8(NexByteArray003389C8 *self, u32 index)
{
    return self->array[index];
}

/**
 * @brief Initializes several fields.
 * @address 0x003408F8
 * @param self Object base.
 */
u32 func_003408F8(NexNode003408F8 *self)
{
    self->f00 = 1;
    self->f10 = 0;
    return 1;
}

/**
 * @brief Byte-swaps a halfword.
 * @address 0x00341368
 * @param buf Input value.
 */
u16 func_00341368(const void *buf)
{
    return __builtin_bswap16(*(const u16 *)buf);
}

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x00352EAC
 * @param self Object base.
 */
u32 func_00352EAC(u8 *self) { u32 value = *(volatile u8 *)((u8 *)(uintptr_t)(self) + 85); if (value != 0) value = 1; return value; }

/**
 * @brief Initializes several fields.
 * @address 0x003549A0
 * @param self Object base.
 */
u32 func_003549A0(NexNode003549A0 *self)
{
    self->f0C = 0xFFFFFFFF;
    self->f10 = 0xFFFFFFFF;
    self->f14 = 0;
    self->f1C = 0xFFFFFFFF;
    self->f24 = 0;
    self->f20 = 0xFFFFFFFF;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Stores through a field pointer.
 * @address 0x0035ED98
 * @param self Object base.
 * @param value Value to store.
 */
void func_0035ED98(NexNode0035ED98 *self, u32 value)
{
    self->inner->f5C = value;
}

/**
 * @brief Stores through a field pointer.
 * @address 0x0035EDA4
 * @param self Object base.
 * @param value Value to store.
 */
void func_0035EDA4(NexNode0035EDA4 *self, u32 value)
{
    self->inner->f5C = value;
}

/**
 * @brief Initializes several fields.
 * @address 0x00360E9C
 * @param self Object base.
 * @param v1 Input value.
 * @param v2 Input value.
 */
u32 func_00360E9C(NexNode00360E9C *self, u32 v1, u32 v2)
{
    self->f04 = (u8)v1;
    self->f08 = v2;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Initializes several fields.
 * @address 0x00369504
 * @param self Object base.
 * @param v1 Input value.
 */
u32 func_00369504(NexNode00369504 *self, u32 v1)
{
    self->f07 = (u8)v1;
    return 0;
}
