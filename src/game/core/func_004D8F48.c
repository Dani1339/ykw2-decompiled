/**
 * @file func_004D8F48.c
 * @brief Initializes a 32-bit field.
 * @address 0x004D8F48
 */

#include <types.h>
void func_004D8F48(u8 *p) { *(volatile u32 *)(p + 28) = 0; }
