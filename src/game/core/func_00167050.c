/**
 * @file func_00167050.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x00167050
 */

#include <types.h>

extern void func_001718A4(u32, u32, u32, u32);

void func_00167050(u32 a, u32 b, u32 c, u32 d)
{
    func_001718A4(a, b, c, d);
}
