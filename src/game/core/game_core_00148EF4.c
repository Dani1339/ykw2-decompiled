/**
 * @file game_core_00148EF4.c
 * @brief Consolidated translation unit for func_00148EF4..func_00171EE0.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 func_00153DF0(u32);
extern u32 g_00814E58;
extern void func_00153704(void);
extern void func_00168C3C(void);
extern void func_0016D824(void);

/**
 * @brief Reads a global field.
 * @address 0x00148EF4
 */
s32 func_00148EF4(void) { return *(s8 *)((u8 *)&g_00814E00 + 1); }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x00159628
 * @param value Value to store.
 */
u32 func_00159628(u32 value) { func_00168C3C(); return func_00153DF0(value); }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x0015E3EC
 * @param value Value to store.
 */
u32 func_0015E3EC(u32 value) { func_0016D824(); return func_00153DF0(value); }

/**
 * @brief Conditionally loads a nested field.
 * @address 0x00163070
 * @param self Object base.
 */
u32 func_00163070(u8 *self) { u32 value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(self) + 8); if (value != 0) value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(value) + 0); return value; }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x001677D8
 * @param value Value to store.
 */
u32 func_001677D8(u32 value) { func_00153704(); return value; }

/**
 * @brief Reads a 32-bit global.
 * @address 0x0016AB54
 */
u32 func_0016AB54(void) { return g_00814E58; }

/**
 * @brief Returns a constant address or value.
 * @address 0x0016C994
 */
void * func_0016C994(void) { return (void *)0x00815DC0; }

/**
 * @brief Reads a global field.
 * @address 0x00171EE0
 */
u32 func_00171EE0(void) { return g_00814CD8.field_20; }
