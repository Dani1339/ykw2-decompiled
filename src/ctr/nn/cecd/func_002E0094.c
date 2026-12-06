/**
 * @file func_002E0094.c
 * @brief Stores an argument and calls func_002C6E48 on the following field.
 * @address 0x002E0094
 *
 * Boundary-trimmed to 20 B; the pool and dispatch helper at +0x18 are
 * catalogued separately.
 */
#include <types.h>

s32 func_002C6E48(s32 *self);

s32 func_002E0094(s32 *self, s32 v)
{
    *self = v;
    return func_002C6E48(self + 2) - 8;
}
