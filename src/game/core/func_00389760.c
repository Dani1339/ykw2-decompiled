/**
 * @file func_00389760.c
 * @brief Tail-call thunk forwarding a field of the first argument.
 * @address 0x00389760
 */

#include <types.h>

extern void func_0016CD54(u32, u32, u32, u32);

void func_00389760(u32 a, u32 b, u32 c, u32 d)
{
    func_0016CD54(*(volatile u32 *)(uintptr_t)(a + 12), b, c, d);
}
