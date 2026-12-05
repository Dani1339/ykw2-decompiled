/**
 * @file func_002FDB2C.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x002FDB2C
 */

#include <types.h>

extern void func_001371D4(u32, u32, u32, u32);

void func_002FDB2C(u32 a, u32 b, u32 c, u32 d)
{
    func_001371D4(a, b, c, d);
}
