/**
 * @file func_005EDFC0.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x005EDFC0
 */

#include <types.h>

extern void func_00172938(u32, u32, u32, u32);

void func_005EDFC0(u32 a, u32 b, u32 c, u32 d)
{
    func_00172938(a + 16, b, c, d);
}
