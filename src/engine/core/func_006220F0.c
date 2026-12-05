/**
 * @file func_006220F0.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x006220F0
 */

#include <types.h>

extern void func_0021AC24(u32, u32, u32, u32);

void func_006220F0(u32 a, u32 b, u32 c, u32 d)
{
    func_0021AC24(a + 704, b, c, d);
}
