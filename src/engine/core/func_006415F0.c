/**
 * @file func_006415F0.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x006415F0
 */

#include <types.h>

u8 *func_006415F0(u8 *p) { return p + *(volatile u32 *)(p + 12); }
