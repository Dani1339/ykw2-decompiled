/**
 * @file func_00673CE8.c
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x00673CE8
 */

#include <types.h>

extern void func_00131BCC(u32, u32, u32, u32);

void func_00673CE8(u32 a, u32 b, u32 c, u32 d)
{
    func_00131BCC((u32)0x00867CF8, b, c, d);
}
