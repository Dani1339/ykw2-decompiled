/**
 * @file func_00176128.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x00176128
 */

#include <types.h>

u8 *func_00176128(u8 *p) { return p + *(volatile u32 *)(p + 16); }
