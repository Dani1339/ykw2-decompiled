/**
 * @file func_0013368C.c
 * @brief Calls two helpers and tail-calls a third on the base object.
 * @address 0x0013368C
 */
#include <types.h>

s32 func_00141F90(s32 *self);
s32 func_00154A40(s32 *self);
s32 func_00153DF0(s32 *self);

s32 func_0013368C(s32 *self)
{
    func_00141F90(self);
    func_00154A40((s32 *)((u8 *)self + 8));
    return func_00153DF0(self);
}
