/**
 * @file func_002C5B30.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x002C5B30
 */

#include <types.h>

extern void func_0017C240(u32, u32, u32, u32);

void func_002C5B30(u32 a, u32 b, u32 c, u32 d)
{
    func_0017C240(a, b, c, d);
}
