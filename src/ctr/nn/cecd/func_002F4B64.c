/**
 * @file func_002F4B64.c
 * @brief Calls func_002DFEB0 on two subobjects and tail-calls it again.
 * @address 0x002F4B64
 */
#include <types.h>

s32 func_002DFEB0(); /* callee is invoked with one and two arguments */

s32 func_002F4B64(s32 *self, s32 v)
{
    func_002DFEB0((s32 *)((u8 *)self + 16));
    return func_002DFEB0((s32 *)((u8 *)self + 0x54), v);
}
