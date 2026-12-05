/**
 * @file func_0063EFB4.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0063EFB4
 */

#include <types.h>

u8 *func_0063EFB4(u8 *p) { return p + *(volatile u32 *)(p + 28); }
