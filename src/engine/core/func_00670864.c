/**
 * @file func_00670864.c
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x00670864
 */

#include <types.h>

extern void func_0063DCA4(u32, u32, u32, u32);

void func_00670864(u32 a, u32 b, u32 c, u32 d)
{
    func_0063DCA4(a + 8, b, c, d);
}
