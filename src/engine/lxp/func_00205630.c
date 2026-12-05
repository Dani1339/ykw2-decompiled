/**
 * @file func_00205630.c
 * @brief Tail-call thunk passing a constant second argument.
 * @address 0x00205630
 */

#include <types.h>

extern void func_00300AE4(u32, u32, u32, u32);

void func_00205630(u32 a, u32 b, u32 c, u32 d)
{
    func_00300AE4(a, 124, c, d);
}
