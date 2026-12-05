/**
 * @file engine_core_0066FA74.c
 * @brief Consolidated accessors for EngineNode0066FA74.
 */

#include <types.h>
#include <engine/core_types.h>

/**
 * @brief Adds a scaled index to the field at +0x0C.
 * @address 0x0066FA74
 * @param self Object base.
 * @param index Element index.
 */
u32 func_0066FA74(EngineNode0066FA74 *self, u32 index)
{
    return self->field_0C + index * 12;
}

/**
 * @brief Extracts bits 18-31 of the packed field at +0x00.
 * @address 0x0066FB94
 * @param self Object base.
 * @param index Element index.
 */
u32 func_0066FB94(EngineNode0066FA74 *self)
{
    return self->field_00 >> 18;
}

/**
 * @brief Sign-extends the low 18 bits of the field at +0x00.
 * @address 0x0066FBA0
 * @param self Object base.
 * @param index Element index.
 */
s32 func_0066FBA0(EngineNode0066FA74 *self)
{
    return (s32)(self->field_00 << 14) >> 14;
}

/**
 * @brief Reads an element of the word table at +0x10.
 * @address 0x0066FD0C
 * @param self Object base.
 * @param index Element index.
 */
u32 func_0066FD0C(EngineNode0066FA74 *self, u32 index)
{
    return *(u32 *)((u8 *)self + (index << 2) + 16);
}

/**
 * @brief Adds a scaled index to the word at +0x18.
 * @address 0x0066FD7C
 * @param self Object base.
 * @param index Element index.
 */
u32 func_0066FD7C(EngineNode0066FA74 *self, u32 index)
{
    return self->array_10[2] + (index << 3);
}
