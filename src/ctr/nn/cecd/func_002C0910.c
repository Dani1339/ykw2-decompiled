/**
 * @file func_002C0910.c
 * @brief Calls func_0010BCF8 and returns the original argument.
 * @address 0x002C0910
 */
#include <types.h>

s32 func_0010BCF8(s32);

s32 func_002C0910(s32 a)
{
    func_0010BCF8(a);
    return a;
}
