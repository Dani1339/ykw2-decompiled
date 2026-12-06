/**
 * @file func_002C7DB0.c
 * @brief Stores an argument and calls func_0031C3E0 with a +40 B pointer.
 * @address 0x002C7DB0
 */
#include <types.h>

s32 func_0031C3E0(s32 *self);
s32 func_002C5B0C(s32);

s32 func_002C7DB0(s32 *self, s32 v)
{
    s32 r;

    *self = v;
    r = func_0031C3E0(self + 10) - 40;
    return func_002C5B0C(r);
}
