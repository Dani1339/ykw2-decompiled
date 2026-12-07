/**
 * @file func_00265AC0.c
 * @brief Measures the node at +0x08 and rounds its size up.
 * @address 0x00265AC0
 *
 * Boundary-trimmed to 28 B; the following 12 B are the real prologue of
 * the function catalogued at 0x00265AE8.
 */
#include <types.h>

s32 func_001676FC(s32 *value);

s32 func_00265AC0(s32 *self)
{
    s32 size = func_001676FC(*(s32 **)((u8 *)self + 8));

    return ((size + 3) & ~3) + 0x28;
}
