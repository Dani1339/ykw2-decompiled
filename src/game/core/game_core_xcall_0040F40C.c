/**
 * @file game_core_xcall_0040F40C.c
 * @brief Consolidated translation unit for func_0040F40C..func_004BE578.
 */

#include <types.h>

extern u8 func_0040F40C(void);
extern u32 func_005B6980(u32,u32);
extern void *func_0040F224(void);

/**
 * @brief Wrapper that conditionally loads a byte or halfword field.
 * @address 0x0040F40C
 */
u8 func_0040F40C(void) { void *value = func_0040F224(); if (value) return *(u8 *)((u8 *)value + 6); return 0; }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x004BE578
 * @param value Value to store.
 */
u32 func_004BE578(u32 value) { u32 y = func_0040F40C(); return func_005B6980(value, y); }
