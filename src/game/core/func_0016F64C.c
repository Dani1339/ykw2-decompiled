/**
 * @file func_0016F64C.c
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0016F64C
 */

#include <types.h>

u8 *func_0016F64C(u8 *p) { return p + *(volatile u32 *)(p + 4); }
