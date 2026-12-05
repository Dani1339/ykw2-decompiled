/**
 * @file func_0035EB30.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0035EB30
 */

#include <types.h>

extern void func_003624B0(u32, u32, u32, u32);

void func_0035EB30(u32 a, u32 b, u32 c, u32 d)
{
    func_003624B0(a, b, c, d);
}
