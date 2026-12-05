/**
 * @file func_005D2DA4.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005D2DA4
 */

#include <types.h>

extern void func_0061AF98(u32, u32, u32, u32);

void func_005D2DA4(u32 a, u32 b, u32 c, u32 d)
{
    func_0061AF98(a, b, c, d);
}
