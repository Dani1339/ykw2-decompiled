/**
 * @file func_0053D5DC.c
 * @brief Tail-call thunk passing a constant third argument.
 * @address 0x0053D5DC
 */

#include <types.h>

extern void func_0053DC28(u32, u32, u32, u32);

void func_0053D5DC(u32 a, u32 b, u32 c, u32 d)
{
    func_0053DC28(a, b, 0, d);
}
