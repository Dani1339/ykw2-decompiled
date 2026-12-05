/**
 * @file func_0037A848.c
 * @brief Tail-call thunk passing a constant in r1.
 * @address 0x0037A848
 */

#include <types.h>

extern void func_00300AE4(u32, u32, u32, u32);

void func_0037A848(u32 a, u32 b, u32 c, u32 d)
{
    func_00300AE4(a, (u32)0x0000B2C8, c, d);
}
