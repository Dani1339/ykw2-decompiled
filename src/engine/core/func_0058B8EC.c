/**
 * @file func_0058B8EC.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x0058B8EC
 */

#include <types.h>

extern void func_00219310(u32, u32, u32, u32);

void func_0058B8EC(u32 a, u32 b, u32 c, u32 d)
{
    func_00219310(a + 4, b, c, d);
}
