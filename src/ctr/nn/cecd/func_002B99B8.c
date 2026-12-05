/**
 * @file func_002B99B8.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x002B99B8
 */

#include <types.h>

extern void func_002B9B54(u32, u32, u32, u32);

void func_002B99B8(u32 a, u32 b, u32 c, u32 d)
{
    func_002B9B54(a, b, c, d);
}
