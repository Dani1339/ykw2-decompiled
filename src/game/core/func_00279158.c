/**
 * @file func_00279158.c
 * @brief Measures the node at +0x18 and rounds its size up.
 * @address 0x00279158
 */
#include <types.h>

s32 func_0020303C(s32 *value);
s32 func_001676FC(s32 value);

s32 func_00279158(s32 *self)
{
    s32 size = func_001676FC(func_0020303C(*(s32 **)((u8 *)self + 0x18)));

    return ((size + 3) & ~3) + 0x20;
}
