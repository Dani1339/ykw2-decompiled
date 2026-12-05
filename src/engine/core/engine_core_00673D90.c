/**
 * @file engine_core_00673D90.c
 * @brief Consolidated translation unit for func_00673D90..func_00673E68.
 */

#include <types.h>

extern void func_0012101C(u32, u32, u32, u32);
extern void func_00121080(u32, u32, u32, u32);
extern void func_00131DD4(u32,u32,u32,u32);
extern void func_00131EC8(u32,u32,u32,u32);
extern void func_00230164(u32,u32,u32,u32);

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x00673D90
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00673D90(u32 a0,u32 a1,u32 a2,u32 a3) { func_00131DD4((u32)0x00867CF8,a1,a2,a3); }

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x00673DC4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00673DC4(u32 a0,u32 a1,u32 a2,u32 a3) { func_00230164((u32)0x00867CF8,a1,a2,a3); }

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x00673DD0
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00673DD0(u32 a0,u32 a1,u32 a2,u32 a3) { func_00131EC8((u32)0x00867CF8,a1,a2,a3); }

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x00673E50
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00673E50(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0012101C((u32)0x00867CF8, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x00673E68
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00673E68(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00121080((u32)0x00867CF8, a1, a2, a3);
}
