/**
 * @file func_0014D530.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0014D530
 */

#include <types.h>

extern void func_00172898(u32, u32, u32, u32);

void func_0014D530(u32 a, u32 b, u32 c, u32 d)
{
    func_00172898(a, b, c, d);
}
