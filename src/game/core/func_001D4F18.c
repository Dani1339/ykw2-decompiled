/**
 * @file func_001D4F18.c
 * @brief Loads a nested pointer field.
 * @address 0x001D4F18
 */

#include <types.h>

u32 func_001D4F18(u8 *p)
{
    return *(volatile u32 *)((u8 *)(uintptr_t)*(volatile u32 *)(p + 0) + 72);
}
