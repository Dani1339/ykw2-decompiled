/**
 * @file func_005B622C.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B622C
 */

#include <types.h>

extern void func_005B623C(u32, u32, u32, u32);

void func_005B622C(u32 a, u32 b, u32 c, u32 d)
{
    func_005B623C(a, b, c, d);
}
