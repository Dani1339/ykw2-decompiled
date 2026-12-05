/**
 * @file game_core_00391B6C.c
 * @brief Consolidated translation unit for func_00391B6C..func_00392150.
 */

#include <types.h>

extern u32 g_0081580C;

/**
 * @brief Copies a conditionally-loaded global field.
 * @address 0x00391B6C
 * @param self Object base.
 */
void func_00391B6C(u32 *self)
{
    u32 value = g_0081580C;
    if (value)
        value = *(u32 *)(value + 752);
    *self = value;
}

/**
 * @brief Copies a conditionally-loaded global field.
 * @address 0x00391CC8
 * @param self Object base.
 */
void func_00391CC8(u32 *self)
{
    u32 value = g_0081580C;
    if (value)
        value = *(u32 *)(value + 756);
    *self = value;
}

/**
 * @brief Copies a conditionally-loaded global field.
 * @address 0x00392150
 * @param self Object base.
 */
void func_00392150(u32 *self)
{
    u32 value = g_0081580C;
    if (value)
        value = *(u32 *)(value + 768);
    *self = value;
}
