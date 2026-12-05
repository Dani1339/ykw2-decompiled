/**
 * @file func_001EE464.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x001EE464
 */

#include <types.h>

extern void func_001EE498(u32, u32, u32, u32);

void func_001EE464(u32 a, u32 b, u32 c, u32 d)
{
    func_001EE498(a, b, c, d);
}
