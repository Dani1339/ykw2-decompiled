/**
 * @file func_0012F1D4.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x0012F1D4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */

#include <types.h>

extern void func_0013DAA4(u32, u32, u32, u32);

void func_0012F1D4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0013DAA4(a0, a1, a2, a3);
}
