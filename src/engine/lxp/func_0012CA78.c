/**
 * @file func_0012CA78.c
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012CA78
 */

#include <types.h>

extern void func_00132164(u32, u32, u32, u32);

void func_0012CA78(u32 a, u32 b, u32 c, u32 d)
{
    func_00132164((u32)0x00867CF8, b, c, d);
}
