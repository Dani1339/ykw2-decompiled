/**
 * @file func_002EC4D4.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x002EC4D4
 */

#include <types.h>

extern void func_0031C508(u32, u32, u32, u32);

void func_002EC4D4(u32 a, u32 b, u32 c, u32 d)
{
    func_0031C508(a + 12, b, c, d);
}
