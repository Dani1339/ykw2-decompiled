/**
 * @file game_core_0017261C.c
 * @brief Consolidated translation unit for func_0017261C..func_00178DB8.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 func_00153DF0(void *);
extern u32 g_00814E58;
extern u32 g_0088B8AC;
extern u8 g_0082CF28;
extern void func_00178884(void);
extern void func_00178CF8(void);

/**
 * @brief Tail wrapper returning the first argument advanced by a constant.
 * @address 0x0017261C
 * @param value Value to store.
 */
u32 func_0017261C(u32 value) { func_00178884(); return func_00153DF0((u8 *)(uintptr_t)value + 116); }

/**
 * @brief Reads a global field.
 * @address 0x001727D0
 */
u8 func_001727D0(void) { return *(u8 *)((u8 *)&g_0082CF28 + 3); }

/**
 * @brief Reads a global field.
 * @address 0x00172958
 */
u32 func_00172958(void) { return *(u32 *)((u8 *)&g_00814E58 + 4); }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x001733E8
 * @param value Value to store.
 */
u32 func_001733E8(u32 value) { func_00178CF8(); return value; }

/**
 * @brief Reads a global field.
 * @address 0x00173A60
 */
u32 func_00173A60(void) { return *(u32 *)((u8 *)&g_0088B8AC + 812); }

/**
 * @brief Returns a constant address or value.
 * @address 0x00173DC0
 */
void * func_00173DC0(void) { return (void *)0x008E5860; }

/**
 * @brief Reads a global field.
 * @address 0x00174390
 */
u32 func_00174390(void) { return g_00815DAC.field_1C; }

/**
 * @brief Conditionally loads a nested field.
 * @address 0x00175BC4
 * @param self Object base.
 */
u32 func_00175BC4(u8 *self) { u32 value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(self) + 4); if (value != 0) value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(value) + 24); return value; }

/**
 * @brief Returns a constant address or value.
 * @address 0x00178DB8
 */
void * func_00178DB8(void) { return (void *)0x0088A844; }
