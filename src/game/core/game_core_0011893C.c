/**
 * @file game_core_0011893C.c
 * @brief Consolidated translation unit for func_0011893C..func_0011FA7C.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 g_00814F18;
extern void func_00121018(u32, u32, u32, u32);
extern void func_0013368C(u32, u32, u32, u32);

/**
 * @brief Reads a global field.
 * @address 0x0011893C
 */
u8 func_0011893C(void) { return g_00814E00.field_05; }

/**
 * @brief Reads a global field.
 * @address 0x0011895C
 */
u8 func_0011895C(void) { return g_00814E00.field_06; }

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x0011EDA4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0011EDA4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00121018((u32)0x00867CF8, a1, a2, a3);
}

/**
 * @brief Reads a signed byte global.
 * @address 0x0011F900
 */
s8 func_0011F900(void) { return g_00814CB8.field_00; }

/**
 * @brief Reads a global field.
 * @address 0x0011FA6C
 */
u32 func_0011FA6C(void) { return *(u32 *)((u8 *)&g_00814F18 + 4); }

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x0011FA7C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0011FA7C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0013368C((u32)0x00867CF8, a1, a2, a3);
}
