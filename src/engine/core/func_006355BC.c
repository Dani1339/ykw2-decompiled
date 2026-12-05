/**
 * @file func_006355BC.c
 * @brief Reads a byte field and applies a mask.
 * @address 0x006355BC
 */

#include <types.h>

u32 func_006355BC(u8 *p) { return *(volatile u8 *)(p + 16) & 0x1u; }
