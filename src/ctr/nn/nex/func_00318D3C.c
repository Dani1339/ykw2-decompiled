/**
 * @file func_00318D3C.c
 * @brief Tail-call thunk passing a constant second argument.
 * @address 0x00318D3C
 */

#include <types.h>

extern void func_001736A0(u32, u32, u32, u32);

void func_00318D3C(u32 a, u32 b, u32 c, u32 d)
{
    func_001736A0(a, 2, c, d);
}
