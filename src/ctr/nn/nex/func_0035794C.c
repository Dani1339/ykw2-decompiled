/**
 * @file func_0035794C.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x0035794C
 */

#include <types.h>

extern void func_00340FEC(u32, u32, u32, u32);

void func_0035794C(u32 a, u32 b, u32 c, u32 d)
{
    func_00340FEC(a + 4, b, c, d);
}
