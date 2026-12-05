/**
 * @file func_006735C8.c
 * @brief Loads a nested pointer field.
 * @address 0x006735C8
 */

#include <types.h>

u32 func_006735C8(u8 *p)
{
    return *(volatile u32 *)((u8 *)(uintptr_t)*(volatile u32 *)(p + 0) + 24);
}
