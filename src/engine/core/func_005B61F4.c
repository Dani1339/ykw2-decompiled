/**
 * @file func_005B61F4.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B61F4
 */

#include <types.h>

extern void func_005B6218(u32, u32, u32, u32);

void func_005B61F4(u32 a, u32 b, u32 c, u32 d)
{
    func_005B6218(a, b, c, d);
}
