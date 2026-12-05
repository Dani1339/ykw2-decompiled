/**
 * @file func_0012CAF4.c
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012CAF4
 */

#include <types.h>

extern void func_00132504(u32, u32, u32, u32);

void func_0012CAF4(u32 a, u32 b, u32 c, u32 d)
{
    func_00132504((u32)0x00867CF8, b, c, d);
}
