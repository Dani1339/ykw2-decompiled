/**
 * @file func_005B61F0.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B61F0
 */

#include <types.h>

extern void func_005B61DC(u32, u32, u32, u32);

void func_005B61F0(u32 a, u32 b, u32 c, u32 d)
{
    func_005B61DC(a, b, c, d);
}
