/**
 * @file func_006248C4.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x006248C4
 */

#include <types.h>

extern void func_00150298(u32, u32, u32, u32);

void func_006248C4(u32 a, u32 b, u32 c, u32 d)
{
    func_00150298(a, b, c, d);
}
