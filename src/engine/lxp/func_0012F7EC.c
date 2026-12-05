/**
 * @file func_0012F7EC.c
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012F7EC
 */

#include <types.h>

extern void func_0013F9E0(u32, u32, u32, u32);

void func_0012F7EC(u32 a, u32 b, u32 c, u32 d)
{
    func_0013F9E0((u32)0x008661EC, b, c, d);
}
