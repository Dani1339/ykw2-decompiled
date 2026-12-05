/**
 * @file func_005B61F8.c
 * @brief Tail-call thunk extending the second argument.
 * @address 0x005B61F8
 */

#include <types.h>

extern void func_005B6218(u32, u32, u32, u32);

void func_005B61F8(u32 a, u32 b, u32 c, u32 d)
{
    func_005B6218(a, (u16)b, c, d);
}
