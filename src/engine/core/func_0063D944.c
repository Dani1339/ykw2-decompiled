/**
 * @file func_0063D944.c
 * @brief Loads a nested pointer field.
 * @address 0x0063D944
 */

#include <types.h>

u32 func_0063D944(u8 *p)
{
    return *(volatile u32 *)((u8 *)(uintptr_t)*(volatile u32 *)(p + 44) + 348);
}
