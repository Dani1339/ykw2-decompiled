/**
 * @file func_0017B540.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0017B540
 */

#include <types.h>

extern void func_001796B4(u32, u32, u32, u32);

void func_0017B540(u32 a, u32 b, u32 c, u32 d)
{
    func_001796B4(a, b, c, d);
}
