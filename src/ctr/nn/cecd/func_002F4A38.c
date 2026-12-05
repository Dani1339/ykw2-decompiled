/**
 * @file func_002F4A38.c
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x002F4A38
 */

#include <types.h>

extern void func_002FBF58(u32, u32, u32, u32);

void func_002F4A38(u32 a, u32 b, u32 c, u32 d)
{
    func_002FBF58((u32)0x0082D368, b, c, d);
}
