/**
 * @file engine_core_00637324.c
 * @brief Consolidated translation unit for func_00637324..func_00637544.
 */

#include <types.h>

extern u32 func_00637198(u32, u32, u32);
extern u32 g_0082C7B0;

/**
 * @brief Tail call with a global field plus a constant offset.
 * @address 0x00637324
 * @param value Value to store.
 */
u32 func_00637324(u32 value)
{
    return func_00637198(value, *(u32 *)((u8 *)&g_0082C7B0 + 356) + 28, 0);
}

/**
 * @brief Tail call with a global field plus a constant offset.
 * @address 0x0063733C
 * @param value Value to store.
 */
u32 func_0063733C(u32 value)
{
    return func_00637198(value, *(u32 *)((u8 *)&g_0082C7B0 + 356) + 36, 0);
}

/**
 * @brief Tail call with a global field plus a constant offset.
 * @address 0x00637430
 * @param value Value to store.
 */
u32 func_00637430(u32 value)
{
    return func_00637198(value, *(u32 *)((u8 *)&g_0082C7B0 + 356) + 52, 0);
}

/**
 * @brief Tail call with a global field plus a constant offset.
 * @address 0x00637544
 * @param value Value to store.
 */
u32 func_00637544(u32 value)
{
    return func_00637198(value, *(u32 *)((u8 *)&g_0082C7B0 + 356) + 44, 0);
}
