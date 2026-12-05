/**
 * @file func_005EDE94.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005EDE94
 */

#include <types.h>

extern void func_005EEE7C(u32, u32, u32, u32);

void func_005EDE94(u32 a, u32 b, u32 c, u32 d)
{
    func_005EEE7C(a, b, c, d);
}
