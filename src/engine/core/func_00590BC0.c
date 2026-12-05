/**
 * @file func_00590BC0.c
 * @brief Tail-call thunk passing a constant second argument.
 * @address 0x00590BC0
 */

#include <types.h>

extern void func_00300AE4(u32, u32, u32, u32);

void func_00590BC0(u32 a, u32 b, u32 c, u32 d)
{
    func_00300AE4(a, 84, c, d);
}
