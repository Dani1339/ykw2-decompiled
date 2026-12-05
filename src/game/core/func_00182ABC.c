/**
 * @file func_00182ABC.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x00182ABC
 */

#include <types.h>

u8 *func_00182ABC(u8 *p) { return p + *(volatile u32 *)(p + 16); }
