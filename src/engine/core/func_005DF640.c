/**
 * @file func_005DF640.c
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x005DF640
 */

#include <types.h>

extern void func_0061DF98(u32, u32, u32, u32);

void func_005DF640(u32 a, u32 b, u32 c, u32 d)
{
    func_0061DF98((u32)0x0088493C, b, c, d);
}
