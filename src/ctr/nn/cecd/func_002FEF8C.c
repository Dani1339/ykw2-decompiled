/**
 * @file func_002FEF8C.c
 * @brief Forwards the four ABI arguments to `func_002FF284` unchanged.
 * @address 0x002FEF8C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */

#include <types.h>

extern void func_002FF284(u32, u32, u32, u32);

void func_002FEF8C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_002FF284(a0, a1, a2, a3);
}
