/**
 * @file func_005EB028.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005EB028
 */

#include <types.h>

extern void func_0013EEEC(u32, u32, u32, u32);

void func_005EB028(u32 a, u32 b, u32 c, u32 d)
{
    func_0013EEEC(a, b, c, d);
}
