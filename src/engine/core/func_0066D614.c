/**
 * @file func_0066D614.c
 * @brief Tail-call thunk forwarding a field of the first argument.
 * @address 0x0066D614
 */

#include <types.h>

extern void func_00673FFC(u32, u32, u32, u32);

void func_0066D614(u32 a, u32 b, u32 c, u32 d)
{
    func_00673FFC(*(volatile u32 *)(uintptr_t)(a + 0), b, c, d);
}
