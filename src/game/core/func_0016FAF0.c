/**
 * @file func_0016FAF0.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0016FAF0
 */

#include <types.h>

u8 *func_0016FAF0(u8 *p) { return p + *(volatile u32 *)(p + 4); }
