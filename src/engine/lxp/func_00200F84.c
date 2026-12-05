/**
 * @file func_00200F84.c
 * @brief Tail-call thunk passing a constant third argument.
 * @address 0x00200F84
 */

#include <types.h>

extern void func_00135D0C(u32, u32, u32, u32);

void func_00200F84(u32 a, u32 b, u32 c, u32 d)
{
    func_00135D0C(a, b, 0, d);
}
