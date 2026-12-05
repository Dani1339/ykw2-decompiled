/**
 * @file func_003D6CCC.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x003D6CCC
 */

#include <types.h>

extern void func_0023F114(u32, u32, u32, u32);

void func_003D6CCC(u32 a, u32 b, u32 c, u32 d)
{
    func_0023F114(a + 4, b, c, d);
}
