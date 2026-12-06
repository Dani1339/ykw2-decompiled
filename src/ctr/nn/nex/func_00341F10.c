/**
 * @file func_00341F10.c
 * @brief Chains two sub-object getters and adjusts the final pointer.
 * @address 0x00341F10
 *
 * Boundary-trimmed to 32 B; the following word is the real prologue of
 * the function catalogued at 0x00341F34.
 */
#include <types.h>

s32 func_00340F9C(s32 *self);
s32 func_00342D80(s32 value);

s32 func_00341F10(s32 *self)
{
    s32 first = func_00340F9C(self) + 0x10;
    s32 second = func_00342D80(first) + 0xDC;

    return func_00342D80(second) - 0xF0;
}
