/**
 * @file game_core_001799D4.c
 * @brief Consolidated translation unit for func_001799D4..func_001C444C.
 */

#include <types.h>
#include <game/core_types.h>

extern s8 g_00814F4C;
extern s8 g_00815D70;
extern s8 g_00828E9C;

/**
 * @brief Reads a global field.
 * @address 0x001799D4
 */
s32 func_001799D4(void) { return g_00815DAC.field_02; }

/**
 * @brief Reads a global field.
 * @address 0x0017F7F8
 */
s32 func_0017F7F8(void) { return *(s8 *)((u8 *)&g_00815D70 + 1); }

/**
 * @brief Reads a global field.
 * @address 0x00183938
 */
s32 func_00183938(void) { return *(s8 *)((u8 *)&g_00828E9C + 4); }

/**
 * @brief Reads a signed byte global.
 * @address 0x001B4620
 */
s8 func_001B4620(void) { return g_00814F4C; }

/**
 * @brief Returns a constant address or value.
 * @address 0x001BBB14
 */
void * func_001BBB14(void) { return (void *)0x00889F18; }

/**
 * @brief Returns a constant address or value.
 * @address 0x001BBB20
 */
void * func_001BBB20(void) { return (void *)0x00889F24; }

/**
 * @brief Reads a signed byte global.
 * @address 0x001C3D9C
 */
s8 func_001C3D9C(void) { return g_00814CD8.field_00; }

/**
 * @brief Reads a global field.
 * @address 0x001C444C
 */
s32 func_001C444C(void) { return g_00814CD8.field_02; }
