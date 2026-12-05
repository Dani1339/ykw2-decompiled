/**
 * @file func_00201C7C.c
 * @brief Reads a byte field and applies a mask.
 * @address 0x00201C7C
 */

#include <types.h>

u32 func_00201C7C(u8 *p) { return *(volatile u8 *)(p + 1236) & 0x1u; }
