/**
 * @file func_002FF284.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x002FF284
 */

#include <types.h>

extern void func_00300C38(u32, u32, u32, u32);

void func_002FF284(u32 a, u32 b, u32 c, u32 d)
{
    func_00300C38(a, b, c, d);
}
