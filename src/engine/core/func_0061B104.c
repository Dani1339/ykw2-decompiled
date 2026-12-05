/**
 * @file func_0061B104.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0061B104
 */

#include <types.h>

extern void func_0061DDF4(u32, u32, u32, u32);

void func_0061B104(u32 a, u32 b, u32 c, u32 d)
{
    func_0061DDF4(a, b, c, d);
}
