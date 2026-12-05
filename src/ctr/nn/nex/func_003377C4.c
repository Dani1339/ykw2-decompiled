/**
 * @file func_003377C4.c
 * @brief Reads a byte field and applies a mask.
 * @address 0x003377C4
 */

#include <types.h>

u32 func_003377C4(u8 *p) { return *(volatile u8 *)(p + 37) & 0x1u; }
