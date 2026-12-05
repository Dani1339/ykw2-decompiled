/**
 * @file func_003895A0.c
 * @brief Initializes a byte field.
 * @address 0x003895A0
 */

#include <types.h>
void func_003895A0(u8 *p) { *(volatile u8 *)(p + 148) = 1; }
