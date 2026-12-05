/**
 * @file func_0063F14C.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0063F14C
 */

#include <types.h>

u8 *func_0063F14C(u8 *p) { return p + *(volatile u32 *)(p + 16); }
