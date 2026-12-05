/**
 * @file func_002FEF8C.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x002FEF8C
 */

#include <types.h>

extern void func_002FF284(u32, u32, u32, u32);

void func_002FEF8C(u32 a, u32 b, u32 c, u32 d)
{
    func_002FF284(a, b, c, d);
}
