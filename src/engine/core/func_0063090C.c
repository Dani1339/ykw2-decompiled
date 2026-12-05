/**
 * @file func_0063090C.c
 * @brief Loads a nested pointer field.
 * @address 0x0063090C
 */

#include <types.h>

u32 func_0063090C(u8 *p)
{
    return *(volatile u32 *)((u8 *)(uintptr_t)*(volatile u32 *)(p + 0) + 1168);
}
