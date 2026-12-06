/**
 * @file func_0024E000.c
 * @brief Loads a field, chains two helpers and rounds the result up.
 * @address 0x0024E000
 */
#include <types.h>

s32 func_0020303C(s32 *self);
s32 func_001676FC(s32 value);

s32 func_0024E000(s32 *self)
{
    s32 r = func_001676FC(func_0020303C(*(s32 **)((u8 *)self + 0x18)));
    return ((r + 3) & ~3) + 0x20;
}
