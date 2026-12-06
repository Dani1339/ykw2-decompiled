/**
 * @file func_00604CDC.c
 * @brief Loads a pointer field, measures it and rounds the size up.
 * @address 0x00604CDC
 * @param self Object whose field at +0x14 points to the measured node.
 * @return Rounded size (4-byte aligned) plus a 0x20 header.
 */
#include <types.h>

s32 func_0020303C(s32 *value);
s32 func_001676FC(s32 value);

s32 func_00604CDC(s32 *self)
{
    s32 size = func_001676FC(func_0020303C(*(s32 **)((u8 *)self + 0x14)));

    return ((size + 3) & ~3) + 0x20;
}
