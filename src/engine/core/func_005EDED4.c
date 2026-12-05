/**
 * @file func_005EDED4.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x005EDED4
 */

#include <types.h>

extern void func_00172898(u32, u32, u32, u32);

void func_005EDED4(u32 a, u32 b, u32 c, u32 d)
{
    func_00172898(a + 16, b, c, d);
}
