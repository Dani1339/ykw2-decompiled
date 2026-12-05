/**
 * @file game_core_0011892C.c
 * @brief Consolidated translation unit for func_0011892C..func_0017ADAC.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 g_00815C64[];

/**
 * @brief Stores a 64-bit value into a global field.
 * @address 0x0011892C
 * @param value Value to store.
 */
void func_0011892C(u64 value)
{
    *(u64 *)(g_00815C64 + 1) = value;
}

/**
 * @brief Initializes a small structure.
 * @address 0x00147234
 * @param self Object base.
 * @param value Value to store.
 */
void func_00147234(GameNode00147234 *self, u16 value)
{
    self->f0A = value;
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Swaps a pointer into a singly linked list.
 * @address 0x0017ADAC
 * @param self Object base.
 * @param src Source pointer.
 */
void func_0017ADAC(u32 **self, u32 **src)
{
    *src = *self;
    *self = (u32 *)src;
}
