/**
 * @file func_00196240.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00196240
 */

#include <types.h>

extern void func_00196C4C(u32, u32, u32, u32);

void func_00196240(u32 a, u32 b, u32 c, u32 d)
{
    func_00196C4C(a, b, c, d);
}
