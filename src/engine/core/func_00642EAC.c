/**
 * @file func_00642EAC.c
 * @brief Reads a byte field and applies a mask.
 * @address 0x00642EAC
 */

#include <types.h>

u32 func_00642EAC(u8 *p) { return *(volatile u8 *)(p + 36) & 0x3u; }
