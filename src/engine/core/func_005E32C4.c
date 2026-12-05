/**
 * @file func_005E32C4.c
 * @brief Initializes a byte field.
 * @address 0x005E32C4
 */

#include <types.h>
void func_005E32C4(u8 *p) { *(volatile u8 *)(p + 304) = 1; }
