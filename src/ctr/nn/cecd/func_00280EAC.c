/**
 * @file func_00280EAC.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x00280EAC
 */

#include <types.h>

extern void func_0069EEA0(u32, u32, u32, u32);

void func_00280EAC(u32 a, u32 b, u32 c, u32 d)
{
    func_0069EEA0(a, b, c, d);
}
