/**
 * @file func_00181D0C.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00181D0C
 */

#include <types.h>

extern void func_003F99E0(u32, u32, u32, u32);

void func_00181D0C(u32 a, u32 b, u32 c, u32 d)
{
    func_003F99E0(a, b, c, d);
}
