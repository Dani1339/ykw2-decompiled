/**
 * @file func_0066FB94.c
 * @brief Reads a 32-bit field and shifts it.
 * @address 0x0066FB94
 */

#include <types.h>

u32 func_0066FB94(u8 *p) { return *(volatile u32 *)(p + 0) >> 18; }
