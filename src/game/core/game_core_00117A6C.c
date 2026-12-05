/**
 * @file game_core_00117A6C.c
 * @brief Consolidated translation unit for func_00117A6C..func_00117A90.
 */

#include <types.h>

extern u8 g_00814E00;

/**
 * @brief Reads a global field and applies an operation.
 * @address 0x00117A6C
 */
u32 func_00117A6C(void) { return (*(volatile u32 *)((u8 *)&g_00814E00 + 24) & 0x7u); }

/**
 * @brief Reads a global field.
 * @address 0x00117A90
 */
u8 func_00117A90(void) { return *(u8 *)((u8 *)&g_00814E00 + 10); }
