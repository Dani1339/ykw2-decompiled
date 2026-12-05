/**
 * @file func_001760F4.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x001760F4
 */

#include <types.h>

u8 *func_001760F4(u8 *p) { return p + *(volatile u32 *)(p + 16); }
