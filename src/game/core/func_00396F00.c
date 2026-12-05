/**
 * @file func_00396F00.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x00396F00
 */

#include <types.h>

extern void func_006DB71C(u32, u32, u32, u32);

void func_00396F00(u32 a, u32 b, u32 c, u32 d)
{
    func_006DB71C(a, b, c, d);
}
