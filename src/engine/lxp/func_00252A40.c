/**
 * @file func_00252A40.c
 * @brief Initializes a 16-bit field.
 * @address 0x00252A40
 */

#include <types.h>
void func_00252A40(u8 *p) { *(volatile u16 *)(p + 14) = 0; }
