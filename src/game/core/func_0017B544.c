/**
 * @file func_0017B544.c
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0017B544
 */

#include <types.h>

extern void svcSleepThread(u32, u32, u32, u32);

void func_0017B544(u32 a, u32 b, u32 c, u32 d)
{
    svcSleepThread(a, b, c, d);
}
