/**
 * @file func_0014D53C.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0014D53C
 */

#include <types.h>

extern void func_00172938(u32, u32, u32, u32);

void func_0014D53C(u32 a, u32 b, u32 c, u32 d)
{
    func_00172938(a, b, c, d);
}
