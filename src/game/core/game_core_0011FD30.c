/**
 * @file game_core_0011FD30.c
 * @brief Consolidated translation unit for func_0011FD30..func_00148928.
 */

#include <types.h>
#include <game/core_types.h>

extern void func_00153704(void);

/**
 * @brief Reads a global field.
 * @address 0x0011FD30
 */
u32 func_0011FD30(void) { return g_00814CB8.field_10; }

/**
 * @brief Reads a global field.
 * @address 0x0011FD40
 */
u32 func_0011FD40(void) { return g_00860934.field_0C; }

/**
 * @brief Reads a global field.
 * @address 0x0011FD50
 */
u32 func_0011FD50(void) { return g_00860934.field_08; }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x0011FFAC
 * @param value Value to store.
 */
u32 func_0011FFAC(u32 value) { func_00153704(); return value; }

/**
 * @brief Reads a global field.
 * @address 0x00128660
 */
u32 func_00128660(void) { return g_00814E00.field_14; }

/**
 * @brief Reads a global field.
 * @address 0x00148918
 */
s32 func_00148918(void) { return g_00815DAC.field_01; }

/**
 * @brief Reads a global field.
 * @address 0x00148928
 */
s32 func_00148928(void) { return g_00814DE0.field_02; }
