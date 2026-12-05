/**
 * @file func_00180FA0.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x00180FA0
 */

#include <types.h>

extern void func_0016AA2C(u32, u32, u32, u32);

void func_00180FA0(u32 a, u32 b, u32 c, u32 d)
{
    func_0016AA2C(a + 4, b, c, d);
}
