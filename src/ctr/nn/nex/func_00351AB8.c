/**
 * @file func_00351AB8.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00351AB8
 */

#include <types.h>

extern void func_003415EC(u32, u32, u32, u32);

void func_00351AB8(u32 a, u32 b, u32 c, u32 d)
{
    func_003415EC(a, b, c, d);
}
