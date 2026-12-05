/**
 * @file func_00149A44.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x00149A44
 */

#include <types.h>

extern void func_0015A9B8(u32, u32, u32, u32);

void func_00149A44(u32 a, u32 b, u32 c, u32 d)
{
    func_0015A9B8(a + 452, b, c, d);
}
