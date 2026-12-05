/**
 * @file func_0017B188.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0017B188
 */

#include <types.h>

u8 *func_0017B188(u8 *p) { return p + *(volatile u32 *)(p + 12); }
