/**
 * @file func_002630C8.c
 * @brief Tail-call thunk passing a constant second argument.
 * @address 0x002630C8
 */

#include <types.h>

extern void func_006253D8(u32, u32, u32, u32);

void func_002630C8(u32 a, u32 b, u32 c, u32 d)
{
    func_006253D8(a, 1, c, d);
}
