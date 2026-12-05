/**
 * @file func_006593A8.c
 * @brief Loads a nested pointer field.
 * @address 0x006593A8
 */

#include <types.h>

u16 func_006593A8(u8 *p)
{
    return *(volatile u16 *)((u8 *)(uintptr_t)*(volatile u32 *)(p + 64) + 8);
}
