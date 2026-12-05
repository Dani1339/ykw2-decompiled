/**
 * @file func_005B5FF8.c
 * @brief Decrements an index and returns the element address.
 * @address 0x005B5FF8
 * @param p Object base.
 * @return Element address, or NULL when the counter is not positive.
 */

#include <types.h>
#include <engine/core_types.h>

u8 *func_005B5FF8(EngineNode005B5FF8 *self)
{
    s32 n = self->count;
    if (n <= 0)
        return 0;
    n--;
    self->count = n;
    return (u8 *)self + (n << 3);
}
