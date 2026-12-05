/**
 * @file engine_core_001410C8.c
 * @brief Consolidated translation unit for func_001410C8..func_00141BA0.
 */

#include <types.h>
#include <engine/core_types.h>

/**
 * @brief Clears the word at `+0x00` and the byte at `+0x04`.
 * @address 0x001410C8
 * @param self Object base.
 */
void func_001410C8(EngineBlock001410C8 *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes a 16-bit field.
 * @address 0x00141BA0
 * @param self Object base.
 */
void func_00141BA0(EngineNode00141BA0 *self)
{
    self->f1E = 0;
}
