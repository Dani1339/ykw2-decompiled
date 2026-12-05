/**
 * @file func_00252A4C.c
 * @brief Initializes a 16-bit field.
 * @address 0x00252A4C
 */

#include <types.h>
void func_00252A4C(u8 *p) { *(volatile u16 *)(p + 18) = 0; }
