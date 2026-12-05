/**
 * @file func_001AE524.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x001AE524
 */

#include <types.h>

extern void func_006ABC38(u32, u32, u32, u32);

void func_001AE524(u32 a, u32 b, u32 c, u32 d)
{
    func_006ABC38(a, b, c, d);
}
