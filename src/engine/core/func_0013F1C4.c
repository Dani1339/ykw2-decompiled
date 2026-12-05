/**
 * @file func_0013F1C4.c
 * @brief Reads a 32-bit field and shifts it.
 * @address 0x0013F1C4
 * @param self Object base.
 * @return Function result.
 */

#include <types.h>
#include <engine/core_types.h>

u32 func_0013F1C4(EngineNode0013F1C4 *self)
{
    return self->f00 >> 3;
}
