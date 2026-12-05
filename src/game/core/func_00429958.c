/**
 * @file func_00429958.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x00429958
 */

#include <types.h>

extern void func_004328E8(u32, u32, u32, u32);

void func_00429958(u32 a, u32 b, u32 c, u32 d)
{
    func_004328E8(a, b, c, d);
}
