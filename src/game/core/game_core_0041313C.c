/**
 * @file game_core_0041313C.c
 * @brief Consolidated translation unit for func_0041313C..func_0041C22C.
 */

#include <types.h>

extern u16 g_0081BD10;
extern u16 g_0081BD12;
extern u32 func_0040F224(void);
extern u32 func_0041C240(void);
extern u32 g_0081BD18;

/**
 * @brief Wrapper that conditionally loads a nested field.
 * @address 0x0041313C
 */
u32 func_0041313C(void) { u32 value = func_0040F224(); if (value != 0) value = *(volatile u32 *)((u8 *)(uintptr_t)(value) + 8); return value; }

/**
 * @brief Reads a 32-bit global.
 * @address 0x00413ADC
 */
u32 func_00413ADC(void) { return g_0081BD18; }

/**
 * @brief Returns a constant address or value.
 * @address 0x0041565C
 */
u32 func_0041565C(void) { return (u32)0xE0409BCE; }

/**
 * @brief Reads an unsigned 16-bit global.
 * @address 0x00417A48
 */
u16 func_00417A48(void) { return g_0081BD12; }

/**
 * @brief Reads an unsigned 16-bit global.
 * @address 0x00418878
 */
u16 func_00418878(void) { return g_0081BD10; }

/**
 * @brief Wrapper that conditionally loads a nested field.
 * @address 0x0041B66C
 */
u32 func_0041B66C(void) { u32 value = func_0041C240(); if (value != 0) value = *(volatile u32 *)((u8 *)(uintptr_t)(value) + 4); return value; }

/**
 * @brief Wrapper that conditionally loads a nested field.
 * @address 0x0041C218
 */
u32 func_0041C218(void) { u32 value = func_0041C240(); if (value != 0) value = *(volatile u32 *)((u8 *)(uintptr_t)(value) + 8); return value; }

/**
 * @brief Wrapper that conditionally loads a nested field.
 * @address 0x0041C22C
 */
u32 func_0041C22C(void) { u32 value = func_0041C240(); if (value != 0) value = *(volatile u32 *)((u8 *)(uintptr_t)(value) + 12); return value; }
