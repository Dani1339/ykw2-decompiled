/**
 * @file func_002811F8.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x002811F8
 */

#include <types.h>

extern void func_0069F278(u32, u32, u32, u32);

void func_002811F8(u32 a, u32 b, u32 c, u32 d)
{
    func_0069F278(a, b, c, d);
}
