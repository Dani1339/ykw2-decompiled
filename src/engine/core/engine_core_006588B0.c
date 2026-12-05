/**
 * @file engine_core_006588B0.c
 * @brief Consolidated translation unit for func_006588B0..func_0066AB64.
 */

#include <types.h>
#include <engine/core_types.h>

/**
 * @brief VFP field/global accessor.
 * @address 0x006588B0
 * @param self Object base.
 * @param index Element index.
 */
float func_006588B0(EngineNode006588B0 *self, u32 index)
{
    return self->array_04[index];
}

/**
 * @brief Returns a floating-point constant.
 * @address 0x0066AB64
 */
float func_0066AB64(void)
{
    return 17.0f;
}
