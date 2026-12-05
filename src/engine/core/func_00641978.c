/**
 * @file func_00641978.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x00641978
 */

#include <types.h>

u8 *func_00641978(u8 *p) { return p + *(volatile u32 *)(p + 12); }
