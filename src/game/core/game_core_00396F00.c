/**
 * @file game_core_00396F00.c
 * @brief Consolidated translation unit for func_00396F00..func_00429958.
 */

#include <types.h>

extern void func_004328E8(u32, u32, u32, u32);
extern void func_006DB71C(u32, u32, u32, u32);

/**
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x00396F00
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00396F00(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_006DB71C(a0, a1, a2, a3);
}

/**
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x00429958
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00429958(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_004328E8(a0, a1, a2, a3);
}
