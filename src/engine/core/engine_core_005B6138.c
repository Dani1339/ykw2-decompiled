/**
 * @file engine_core_005B6138.c
 * @brief Consolidated translation unit for func_005B6138..func_005B6148.
 */

#include <types.h>

extern void func_005B6128(u32, u32, u32, u32);

/**
 * @brief Tail-call thunk zero-extending the second argument to a byte.
 * @address 0x005B6138
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B6138(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B6128(a0, (u8)a1, a2, a3);
}

/**
 * @brief Tail-call thunk zero-extending the second argument to a byte.
 * @address 0x005B6140
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B6140(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B6128(a0, (u8)a1, a2, a3);
}

/**
 * @brief Forwards the arguments to `func_005B6128`, zero-extending the second to a byte.
 * @address 0x005B6148
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B6148(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B6128(a0, (u8)a1, a2, a3);
}
