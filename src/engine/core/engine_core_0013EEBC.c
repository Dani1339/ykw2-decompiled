/**
 * @file engine_core_0013EEBC.c
 * @brief Consolidated translation unit for func_0013EEBC..func_0013EEC8.
 */

#include <types.h>

extern void func_0014FF3C(u32, u32, u32, u32);
extern void func_0016640C(u32, u32, u32, u32);

/**
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x0013EEBC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0013EEBC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0016640C(a0, a1, a2, a3);
}

/**
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x0013EEC8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0013EEC8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0014FF3C(a0, a1, a2, a3);
}
