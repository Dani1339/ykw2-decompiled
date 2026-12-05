/**
 * @file func_005E32D0.c
 * @brief Initializes a byte field.
 * @address 0x005E32D0
 */

#include <types.h>
void func_005E32D0(u8 *p) { *(volatile u8 *)(p + 305) = 1; }
