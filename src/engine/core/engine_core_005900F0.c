/**
 * @file engine_core_005900F0.c
 * @brief Consolidated translation unit for func_005900F0..func_00641984.
 */

#include <types.h>
#include <engine/core_types.h>

/**
 * @brief Clears the byte at `+0x00` and returns 1.
 * @address 0x005900F0
 * @param self Object base.
 */
u32 func_005900F0(EngineNode005900F0 *self)
{
    self->f00 = 0;
    return 1;
}

/**
 * @brief Clears the byte at `+0x00` and returns 1.
 * @address 0x00590100
 * @param self Object base.
 */
u32 func_00590100(EngineNode005900F0 *self)
{
    self->f00 = 0;
    return 1;
}

/**
 * @brief Clears the byte at `+0x00` and returns 1.
 * @address 0x00590288
 * @param self Object base.
 */
u32 func_00590288(EngineNode005900F0 *self)
{
    self->f00 = 0;
    return 1;
}

/**
 * @brief Stores `1` at `+0x00` and the low byte of `value` at `+0x04`.
 * @address 0x005B6128
 * @param self Object base.
 * @param value Value to store.
 */
void func_005B6128(EngineTagged005B6128 *self, u32 value)
{
    self->tag = 1;
    self->value.u8v = (u8)value;
}

/**
 * @brief Initializes several fields with constants and an argument.
 * @address 0x005B6218
 * @param self Object base.
 * @param value Value to store.
 */
void func_005B6218(EngineTagged005B6128 *self, u32 value)
{
    self->tag = 3;
    self->value.u16v = (u16)value;
}

/**
 * @brief Copies a tagged value.
 * @address 0x005B6648
 * @param self Object base.
 * @param src Source pointer.
 */
void func_005B6648(EngineTagged005B6128 *self, EngineTagged005B6128 *src)
{
    self->tag = src->tag;
    self->value.u32v = src->value.u32v;
}

/**
 * @brief Copies three words to an offset.
 * @address 0x005BE118
 * @param self Object base.
 * @param src Source pointer.
 */
void func_005BE118(EngineNode005BE118 *self, u32 *src)
{
    self->f7C4 = src[0];
    self->f7C8 = src[1];
    self->f7CC = src[2];
}

/**
 * @brief Copies a pointed-to pointer and returns 1.
 * @address 0x005C3614
 * @param self Object base.
 * @param src Source pointer.
 */
u32 func_005C3614(EngineNode005C3614 *self, u8 **src)
{
    self->f04 = (u32)*src;
    return 1;
}

/**
 * @brief Computes an indexed offset.
 * @address 0x005F4D6C
 * @param self Object base.
 * @param index Element index.
 */
u32 func_005F4D6C(u32 self, u32 index)
{
    return self + index * 18 + 8;
}

/**
 * @brief Initializes several fields.
 * @address 0x005F89DC
 * @param self Object base.
 */
u32 func_005F89DC(EngineBlock005F89DC *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0x00800000;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Aligns a pointer to four bytes.
 * @address 0x005F8B34
 * @param self Object base.
 */
u32 func_005F8B34(u8 *self)
{
    return ((u32)self + 7) & ~3u;
}

/**
 * @brief Stores a word and returns 1.
 * @address 0x006051D0
 * @param self Object base.
 * @param a Input value.
 * @param value Value to store.
 */
u32 func_006051D0(EngineNode006051D0 *self, u32 a, u32 value)
{
    (void)a;
    self->f08 = value;
    return 1;
}

/**
 * @brief Computes an indexed address after a self-relative pointer.
 * @address 0x00619E3C
 * @param pp Input value.
 * @param index Element index.
 */
u32 func_00619E3C(u8 **pp, u32 index)
{
    u8 *self = *pp;
    return (u32)(self + *(u32 *)(self + 52) + (index << 3));
}

/**
 * @brief Copies a structure with a trailing field.
 * @address 0x0061AABC
 * @param self Object base.
 * @param src Source pointer.
 */
void func_0061AABC(EngineNode0061AABC *self, u8 *src)
{
    *(u32 *)self = *(u32 *)src;
    *(u32 *)((u8 *)self + 4) = *(u32 *)(src + 4);
    *(u32 *)((u8 *)self + 8) = *(u32 *)(src + 8);
    *(u32 *)((u8 *)self + 48) = *(u32 *)(src + 48);
}

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x0062D320
 * @param self Object base.
 */
u32 func_0062D320(u8 *self) { u32 value = *(volatile u32 *)((u8 *)(uintptr_t)(self) + 476); if (value != 0) value = 1; return value; }

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x006355F8
 * @param self Object base.
 */
u32 func_006355F8(u8 *self) { u32 value = *(volatile u32 *)((u8 *)(uintptr_t)(self) + 4); if (value != 0) value = 1; return value; }

/**
 * @brief Byte-swaps a halfword field.
 * @address 0x00637628
 * @param self Object base.
 */
u32 func_00637628(EngineNode006375xx *self)
{
    return __builtin_bswap16(self->field_06);
}

/**
 * @brief Subtracts the halves of a 64-bit field.
 * @address 0x00639B40
 * @param self Object base.
 */
u32 func_00639B40(EngineNode00639B40 *self)
{
    u64 value = *(u64 *)((u8 *)self + 12);
    return (u32)(value >> 32) - (u32)value;
}

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x0063A67C
 * @param self Object base.
 */
u32 func_0063A67C(u8 *self) { u32 value = *(volatile u32 *)((u8 *)(uintptr_t)(self) + 0); if (value != 0) value = 1; return value; }

/**
 * @brief Adds an index to a field.
 * @address 0x00641984
 * @param self Object base.
 * @param index Element index.
 */
u32 func_00641984(EngineNode00641984 *self, u32 index)
{
    return self->f04 + index;
}
