/**
 * @file engine_lxp_0012C484.c
 * @brief Consolidated translation unit for func_0012C484..func_00251CC8.
 */

#include <types.h>

extern u32 func_00153DF0(u32);
extern u32 func_00154A40(u32);
extern u32 func_0024DC40(u32);
extern u32 func_002C4F50(void);
extern u32 func_002C504C(void);
extern u32 g_008150A8;
extern void func_00131F08(u32,u32,u32,u32);
extern void func_00131FE0(u32,u32,u32,u32);
extern void func_001423FC(u32,u32,u32,u32);
extern void func_00145258(void);
extern void func_0014A06C(void);
extern void func_0014E6D4(void);
extern void func_0014E6E8(void);
extern void func_00166A24(u32, u32);
extern void func_001787EC(void);
extern void func_00238514(void);
extern void func_00243500(void);
extern void func_00300AE4(u32, u32);

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012C484
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0012C484(u32 a0,u32 a1,u32 a2,u32 a3) { func_00131F08((u32)0x00867CF8,a1,a2,a3); }

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012C4B8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0012C4B8(u32 a0,u32 a1,u32 a2,u32 a3) { func_00131FE0((u32)0x00867CF8,a1,a2,a3); }

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012C4C4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0012C4C4(u32 a0,u32 a1,u32 a2,u32 a3) { func_001423FC((u32)0x00867CF8,a1,a2,a3); }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x00131518
 * @param value Value to store.
 */
u32 func_00131518(u32 value) { func_0014E6D4(); return value; }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x00135400
 * @param value Value to store.
 */
u32 func_00135400(u32 value) { func_00145258(); return func_00153DF0(value); }

/**
 * @brief Wrapper that inverts one bit of the callee result.
 * @address 0x002022E8
 */
u32 func_002022E8(void) { return func_002C4F50() ^ 1; }

/**
 * @brief Wrapper that inverts one bit of the callee result.
 * @address 0x002022F8
 */
u32 func_002022F8(void) { return func_002C504C() ^ 1; }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x002047E8
 * @param value Value to store.
 */
u32 func_002047E8(u32 value) { func_0014A06C(); return value; }

/**
 * @brief Wrapper that calls with a constant argument and returns its first argument.
 * @address 0x0020558C
 * @param value Value to store.
 */
u32 func_0020558C(u32 value) { func_00166A24(value, 36); return value; }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x0020561C
 * @param value Value to store.
 */
u32 func_0020561C(u32 value) { func_0014E6E8(); return value; }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x0021736C
 * @param value Value to store.
 */
u32 func_0021736C(u32 value) { func_001787EC(); return func_00154A40(value); }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x00237C6C
 * @param value Value to store.
 */
u32 func_00237C6C(u32 value) { func_00243500(); return func_0024DC40(value); }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x0023A914
 * @param value Value to store.
 */
u32 func_0023A914(u32 value) { func_00238514(); return func_0024DC40(value); }

/**
 * @brief Reads a 32-bit global.
 * @address 0x0023AA24
 */
u32 func_0023AA24(void) { return g_008150A8; }

/**
 * @brief Wrapper that calls with a constant argument and returns its first argument.
 * @address 0x00251CC8
 * @param value Value to store.
 */
u32 func_00251CC8(u32 value) { func_00300AE4(value, 80); return value; }
