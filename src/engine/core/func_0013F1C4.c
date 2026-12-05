/**
 * @file func_0013F1C4.c
 * @brief Reads a 32-bit field and shifts it.
 * @address 0x0013F1C4
 */

#include <types.h>

u32 func_0013F1C4(u8 *p) { return *(volatile u32 *)(p + 0) >> 3; }
