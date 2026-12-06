/**
 * @file func_00240D3C.c
 * @brief Calls a helper on +8 B and tail-calls another on the base object.
 * @address 0x00240D3C
 */
#include <types.h>

s32 func_00141244(s32 *self);
s32 func_00153DF0(s32 *self);

s32 func_00240D3C(s32 *self)
{
    func_00141244((s32 *)((u8 *)self + 8));
    return func_00153DF0(self);
}
