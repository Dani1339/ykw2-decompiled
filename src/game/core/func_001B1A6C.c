/**
 * @file func_001B1A6C.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x001B1A6C
 */

#include <types.h>

extern void func_006ABE64(u32, u32, u32, u32);

void func_001B1A6C(u32 a, u32 b, u32 c, u32 d)
{
    func_006ABE64(a, b, c, d);
}
