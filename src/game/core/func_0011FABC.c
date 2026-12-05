/**
 * @file func_0011FABC.c
 * @brief Tail thunk forwarding a0 and a constant object to func_00132C78.
 * @address 0x0011FABC
 */

#include <types.h>

extern void func_00132C78(u32, u32, u32, u32);

void func_0011FABC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00132C78(0x00867CF8, a0, a2, a3);
}
