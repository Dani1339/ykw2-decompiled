/**
 * @file func_0066AE18.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0066AE18
 */

#include <types.h>

extern void func_005CCB80(u32, u32, u32, u32);

void func_0066AE18(u32 a, u32 b, u32 c, u32 d)
{
    func_005CCB80(a, b, c, d);
}
