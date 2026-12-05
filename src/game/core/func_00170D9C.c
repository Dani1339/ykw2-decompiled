/**
 * @file func_00170D9C.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00170D9C
 */

#include <types.h>

extern void func_00173EEC(u32, u32, u32, u32);

void func_00170D9C(u32 a, u32 b, u32 c, u32 d)
{
    func_00173EEC(a, b, c, d);
}
