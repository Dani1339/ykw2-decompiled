/**
 * @file func_001FC5A0.c
 * @brief Loads a nested pointer field.
 * @address 0x001FC5A0
 */

#include <types.h>

u32 func_001FC5A0(u8 *p)
{
    return *(volatile u32 *)((u8 *)(uintptr_t)*(volatile u32 *)(p + 0) + 236);
}
