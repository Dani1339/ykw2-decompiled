/**
 * @file func_006743F4.c
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x006743F4
 */

#include <types.h>

extern void func_001215B0(u32, u32, u32, u32);

void func_006743F4(u32 a, u32 b, u32 c, u32 d)
{
    func_001215B0((u32)0x00867CF8, b, c, d);
}
