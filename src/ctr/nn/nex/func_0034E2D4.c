/**
 * @file func_0034E2D4.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0034E2D4
 */

#include <types.h>

extern void func_003415EC(u32, u32, u32, u32);

void func_0034E2D4(u32 a, u32 b, u32 c, u32 d)
{
    func_003415EC(a, b, c, d);
}
