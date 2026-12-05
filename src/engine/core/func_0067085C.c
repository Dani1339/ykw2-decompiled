/**
 * @file func_0067085C.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x0067085C
 */

#include <types.h>

extern void func_0063DC74(u32, u32, u32, u32);

void func_0067085C(u32 a, u32 b, u32 c, u32 d)
{
    func_0063DC74(a + 8, b, c, d);
}
