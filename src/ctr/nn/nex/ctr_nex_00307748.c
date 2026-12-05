/**
 * @file ctr_nex_00307748.c
 * @brief Consolidated translation unit for func_00307748..func_0031B300.
 */

#include <types.h>

extern u32 func_0014739C(void);
extern u32 func_002C5B0C(u32);
extern u32 func_0030D558(void);
extern u32 g_0082C7B0;

/**
 * @brief Wrapper that conditionally loads a nested field.
 * @address 0x00307748
 */
u32 func_00307748(void) { u32 value = func_0014739C(); if (value != 0) value = *(volatile u32 *)((u8 *)(uintptr_t)(value) + 24); return value; }

/**
 * @brief Tail wrapper returning the callee result.
 * @address 0x0030D548
 */
u32 func_0030D548(void) { return func_002C5B0C(func_0030D558()); }

/**
 * @brief Reads a global field.
 * @address 0x0031B300
 */
u32 func_0031B300(void) { return *(u32 *)((u8 *)&g_0082C7B0 + 388); }
