/**
 * @file engine_core_0013CAC4.c
 * @brief Consolidated translation unit for func_0013CAC4..func_00141098.
 */

#include <types.h>

extern u32 func_00153DF0(u32);
extern u8 g_00867CF8;
extern void func_00140EAC(void);
extern void func_00143A88(u32, u32, u32, u32);

/**
 * @brief Reads a global field and applies an operation.
 * @address 0x0013CAC4
 */
u32 func_0013CAC4(void) { return (*(volatile u32 *)((u8 *)&g_00867CF8 + 3480) + 388); }

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x0013CAD8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0013CAD8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00143A88((u32)0x00867CF8, a1, a2, a3);
}

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x00141098
 * @param value Value to store.
 */
u32 func_00141098(u32 value) { func_00140EAC(); return func_00153DF0(value); }
