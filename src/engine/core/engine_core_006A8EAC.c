/**
 * @file engine_core_006A8EAC.c
 * @brief Consolidated translation unit for func_006A8EAC..func_006EDA40.
 */

#include <types.h>

/**
 * @brief Packs an argument with the constant 8.
 * @address 0x006A8EAC
 * @param value Value to store.
 */
u64 func_006A8EAC(u32 value)
{
    return ((u64)value << 32) | 8;
}

/**
 * @brief Empty engine-core callback.
 * @address 0x006EDA40
 */
void func_006EDA40(void)
{
}
