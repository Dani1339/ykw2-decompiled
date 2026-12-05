/**
 * @file func_004F65FC.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x004F65FC
 */

#include <types.h>

extern void func_00511258(u32, u32, u32, u32);

void func_004F65FC(u32 a, u32 b, u32 c, u32 d)
{
    func_00511258(a, b, c, d);
}
