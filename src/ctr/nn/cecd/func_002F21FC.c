/**
 * @file func_002F21FC.c
 * @brief Stores an argument and chains two calls with pointer adjustments.
 * @address 0x002F21FC
 *
 * Boundary-trimmed to 32 B; the trailing word is a literal pool entry.
 */
#include <types.h>

s32 func_0031C3E0(s32 *self);
s32 func_002C5B0C(s32);

s32 func_002F21FC(s32 *self, s32 v)
{
    s32 r;

    *self = v;
    r = func_0031C3E0((s32 *)((u8 *)self + 0x38));
    r = func_0031C3E0((s32 *)((u8 *)r - 8));
    return func_002C5B0C(r - 0x30);
}
