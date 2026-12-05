/**
 * @file engine_lxp_0012F8A8.c
 * @brief Consolidated translation unit for func_0012F8A8..func_0025F5F0.
 */

#include <types.h>
#include <engine/lxp_types.h>

extern u32 g_00814F18[];

/**
 * @brief Stores a 64-bit value into a global field.
 * @address 0x0012F8A8
 * @param value Value to store.
 */
void func_0012F8A8(u64 value)
{
    *(u64 *)(g_00814F18 + 2) = value;
}

/**
 * @brief Initializes several fields.
 * @address 0x0025F5F0
 * @param self Object base.
 */
void func_0025F5F0(LxpNode0025F5F0 *self)
{
    self->f00 = 0;
    self->f04 = 0xFFFF;
    self->f06 = 0xFFFF;
    self->f08 = 0;
}
