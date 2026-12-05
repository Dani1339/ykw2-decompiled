/**
 * @file func_00319DEC.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x00319DEC
 */

#include <types.h>

extern void func_0016B9C8(u32, u32, u32, u32);

void func_00319DEC(u32 a, u32 b, u32 c, u32 d)
{
    func_0016B9C8(a, b, c, d);
}
