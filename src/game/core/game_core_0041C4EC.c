/**
 * @file game_core_0041C4EC.c
 * @brief Consolidated translation unit for func_0041C4EC..func_0052FFC0.
 */

#include <types.h>

extern u16 g_0081BD14;
extern u16 g_0081BD16;
extern u32 func_00112CB0(u32,u32);
extern u32 func_00112D58(u32,u32);
extern u32 func_00153DF0(void *);
extern u32 func_003AF348(void);
extern u32 func_0040E254(void);
extern u32 func_004100B4(void);
extern u32 func_004103E0(void);
extern u32 func_00413CA0(void);
extern u32 func_004148E4(void);
extern u32 func_00414E80(void);
extern u32 func_0041A8AC(void);
extern u32 func_0041B680(void);
extern u32 func_0041D5B4(void);
extern u32 func_005B684C(u32,u32);
extern u32 func_005B6980(u32,u32);
extern u32 func_00646674(void);
extern void *func_0041C240(void);
extern void func_0021A24C(void);
extern void func_004587AC(void);
extern void func_00496D18(void);
extern void func_004BD28C(u32, u32);

/**
 * @brief Wrapper that conditionally loads a byte or halfword field.
 * @address 0x0041C4EC
 */
u8 func_0041C4EC(void) { void *value = func_0041C240(); if (value) return *(u8 *)((u8 *)value + 26); return 0; }

/**
 * @brief Reads an unsigned 16-bit global.
 * @address 0x0041C500
 */
u16 func_0041C500(void) { return g_0081BD16; }

/**
 * @brief Reads an unsigned 16-bit global.
 * @address 0x0041C98C
 */
u16 func_0041C98C(void) { return g_0081BD14; }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x00447AFC
 * @param value Value to store.
 */
u32 func_00447AFC(u32 value) { u32 y = func_0041D5B4(); return func_00112D58(value, y); }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x004589E8
 * @param value Value to store.
 */
u32 func_004589E8(u32 value) { func_004587AC(); return value; }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x0049726C
 * @param value Value to store.
 */
u32 func_0049726C(u32 value) { func_00496D18(); return value; }

/**
 * @brief Wrapper that calls with a constant argument and returns a constant.
 * @address 0x004BC854
 * @param value Value to store.
 */
u32 func_004BC854(u32 value) { func_004BD28C(value, 4); return 1; }

/**
 * @brief Wrapper that calls with a constant argument and returns a constant.
 * @address 0x004BD0F0
 * @param value Value to store.
 */
u32 func_004BD0F0(u32 value) { func_004BD28C(value, 1); return 1; }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x004BE6A4
 * @param value Value to store.
 */
u32 func_004BE6A4(u32 value) { u32 y = func_004103E0(); return func_005B6980(value, y); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x004BE6C0
 * @param value Value to store.
 */
u32 func_004BE6C0(u32 value) { u32 y = func_0040E254(); return func_005B684C(value, y); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x004BF584
 * @param value Value to store.
 */
u32 func_004BF584(u32 value) { u32 y = func_00413CA0(); return func_005B6980(value, y); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x004BF69C
 * @param value Value to store.
 */
u32 func_004BF69C(u32 value) { u32 y = func_0041A8AC(); return func_005B684C(value, y); }

/**
 * @brief Wrapper that conditionally loads a nested field.
 * @address 0x004C6994
 */
u32 func_004C6994(void) { u32 value = func_00646674(); if (value != 0) value = *(volatile u32 *)((u8 *)(uintptr_t)(value) + 84); return value; }

/**
 * @brief Conditionally loads a nested field.
 * @address 0x004D8CA4
 * @param self Object base.
 */
u32 func_004D8CA4(u8 *self) { u32 value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(self) + 1284); if (value != 0) value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(value) + 24); return value; }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x004E52A4
 * @param value Value to store.
 */
u32 func_004E52A4(u32 value) { u32 y = func_004100B4(); return func_00112CB0(value, y); }

/**
 * @brief Tail wrapper returning the first argument advanced by a constant.
 * @address 0x004ECA14
 * @param value Value to store.
 */
u32 func_004ECA14(u32 value) { func_0021A24C(); return func_00153DF0((u8 *)(uintptr_t)value + 40); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x0050F3E8
 * @param value Value to store.
 */
u32 func_0050F3E8(u32 value) { u32 y = func_003AF348(); return func_00112CB0(value, y); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x0051B974
 * @param value Value to store.
 */
u32 func_0051B974(u32 value) { u32 y = func_004148E4(); return func_00112D58(value, y); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x0052EAB4
 * @param value Value to store.
 */
u32 func_0052EAB4(u32 value) { u32 y = func_00414E80(); return func_00112CB0(value, y); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x0052FFC0
 * @param value Value to store.
 */
u32 func_0052FFC0(u32 value) { u32 y = func_0041B680(); return func_00112D58(value, y); }
