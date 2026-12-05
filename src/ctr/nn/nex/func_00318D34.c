/**
 * @file func_00318D34.c
 * @brief Tail-call thunk passing a constant second argument.
 * @address 0x00318D34
 */

#include <types.h>

extern void func_001736A0(u32, u32, u32, u32);

void func_00318D34(u32 a, u32 b, u32 c, u32 d)
{
    func_001736A0(a, 5, c, d);
}
