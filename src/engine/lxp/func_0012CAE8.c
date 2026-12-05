/**
 * @file func_0012CAE8.c
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012CAE8
 */

#include <types.h>

extern void func_0014291C(u32, u32, u32, u32);

void func_0012CAE8(u32 a, u32 b, u32 c, u32 d)
{
    func_0014291C((u32)0x00867CF8, b, c, d);
}
