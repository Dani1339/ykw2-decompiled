/**
 * @file func_003398EC.c
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x003398EC
 */

#include <types.h>

extern void func_00366ED0(u32, u32, u32, u32);

void func_003398EC(u32 a, u32 b, u32 c, u32 d)
{
    func_00366ED0(a, b, c, d);
}
