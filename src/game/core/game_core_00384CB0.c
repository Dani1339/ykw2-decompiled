/**
 * @file game_core_00384CB0.c
 * @brief Consolidated translation unit for func_00384CB0..func_004103E0.
 */

#include <types.h>

extern s8 g_0082C68C;
extern void *func_0040F224(void);
extern void func_0014920C(void);
extern void func_00384BE0(void);

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x00384CB0
 * @param value Value to store.
 */
u32 func_00384CB0(u32 value) { func_00384BE0(); return value; }

/**
 * @brief Reads a global field.
 * @address 0x00385214
 */
s32 func_00385214(void) { return *(s8 *)((u8 *)&g_0082C68C + 1); }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x0038A6B4
 * @param value Value to store.
 */
u32 func_0038A6B4(u32 value) { func_0014920C(); return value; }

/**
 * @brief Wrapper that conditionally loads a byte or halfword field.
 * @address 0x004103E0
 */
u16 func_004103E0(void) { void *value = func_0040F224(); if (value) return *(u16 *)((u8 *)value + 26); return 0; }
