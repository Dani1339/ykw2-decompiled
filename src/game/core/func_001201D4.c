/**
 * @file func_001201D4.c
 * @brief Calls func_0014FCF0 and tail-calls func_00140070 with the same argument.
 * @address 0x001201D4
 */
#include <types.h>

s32 func_0014FCF0(s32);
s32 func_00140070(s32);

s32 func_001201D4(s32 a)
{
    func_0014FCF0(a);
    return func_00140070(a);
}
