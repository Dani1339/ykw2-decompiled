/**
 * @file func_00340A1C.c
 * @brief Initializes a byte field.
 * @address 0x00340A1C
 */

#include <types.h>
void func_00340A1C(u8 *p) { *(volatile u8 *)(p + 16) = 1; }
