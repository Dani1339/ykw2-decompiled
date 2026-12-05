/**
 * @file func_001FC5AC.c
 * @brief Loads a nested pointer field.
 * @address 0x001FC5AC
 */

#include <types.h>

u32 func_001FC5AC(u8 *p)
{
    return *(volatile u32 *)((u8 *)(uintptr_t)*(volatile u32 *)(p + 0) + 240);
}
