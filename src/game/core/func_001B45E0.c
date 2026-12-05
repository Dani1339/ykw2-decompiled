/**
 * @file func_001B45E0.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x001B45E0
 */

#include <types.h>

extern void func_006ABDD4(u32, u32, u32, u32);

void func_001B45E0(u32 a, u32 b, u32 c, u32 d)
{
    func_006ABDD4(a, b, c, d);
}
