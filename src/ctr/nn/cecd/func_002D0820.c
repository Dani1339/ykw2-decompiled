/**
 * @file func_002D0820.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x002D0820
 */

#include <types.h>

extern void func_0031C508(u32, u32, u32, u32);

void func_002D0820(u32 a, u32 b, u32 c, u32 d)
{
    func_0031C508(a + 4, b, c, d);
}
