/**
 * @file func_004AF310.c
 * @brief Loads an indexed float field.
 * @address 0x004AF310
 * @param self Object base.
 * @param index Element index.
 * @return Function result.
 */

#include <types.h>
#include <game/core_types.h>

float func_004AF310(GameFloatArray004AF310 *self, u32 index)
{
    return self->array[index][0];
}
