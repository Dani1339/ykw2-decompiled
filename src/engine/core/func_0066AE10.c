/**
 * @file func_0066AE10.c
 * @brief Tail-call thunk passing a constant third argument.
 * @address 0x0066AE10
 */

#include <types.h>

extern void func_005CCA88(u32, u32, u32, u32);

void func_0066AE10(u32 a, u32 b, u32 c, u32 d)
{
    func_005CCA88(a, b, 0, d);
}
