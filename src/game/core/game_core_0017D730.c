/**
 * @file game_core_0017D730.c
 * @brief Consolidated translation unit for func_0017D730..func_001AF32C.
 */

#include <types.h>
#include <game/core_types.h>

/**
 * @brief VFP field/global accessor.
 * @address 0x0017D730
 * @param value Value to store.
 * @param self Object base.
 * @param value Value to store.
 */
void func_0017D730(float value, u8 *self, u8 byteValue)
{
    *(float *)(self + 40) = value;
    self[44] = byteValue;
}

/**
 * @brief VFP field/global accessor.
 * @address 0x00183FA8
 * @param value Value to store.
 * @param self Object base.
 * @param value Value to store.
 */
void func_00183FA8(float value, u8 *self, u8 byteValue)
{
    *(float *)(self + 336) = value;
    self[314] = byteValue;
}

/**
 * @brief VFP field/global accessor.
 * @address 0x00183FB4
 * @param self Object base.
 * @param index Element index.
 */
float func_00183FB4(GameFloatArray0017D73C *self, u32 index)
{
    return self->array[index];
}

/**
 * @brief Returns a floating-point constant.
 * @address 0x001AF32C
 */
float func_001AF32C(void)
{
    return 0.0f;
}
