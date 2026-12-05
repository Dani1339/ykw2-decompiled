/**
 * @file func_001B8CB8.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x001B8CB8
 */

#include <types.h>

extern void func_006ABB78(u32, u32, u32, u32);

void func_001B8CB8(u32 a, u32 b, u32 c, u32 d)
{
    func_006ABB78(a, b, c, d);
}
