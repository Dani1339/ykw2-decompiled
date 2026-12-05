/**
 * @file func_003D51F4.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x003D51F4
 */

#include <types.h>

extern void func_0062DFF8(u32, u32, u32, u32);

void func_003D51F4(u32 a, u32 b, u32 c, u32 d)
{
    func_0062DFF8(a + 4, b, c, d);
}
