/**
 * @file func_00171C74.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00171C74
 */

#include <types.h>

extern void func_0017656C(u32, u32, u32, u32);

void func_00171C74(u32 a, u32 b, u32 c, u32 d)
{
    func_0017656C(a, b, c, d);
}
