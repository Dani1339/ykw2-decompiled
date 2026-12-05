/**
 * @file func_0064EC70.c
 * @brief Loads a nested pointer field.
 * @address 0x0064EC70
 */

#include <types.h>

u8 func_0064EC70(u8 *p)
{
    return *(volatile u8 *)((u8 *)(uintptr_t)*(volatile u32 *)(p + 0) + 5);
}
