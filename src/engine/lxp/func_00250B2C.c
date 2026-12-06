/**
 * @file func_00250B2C.c
 * @brief Calls a helper on the base object and adjusts a +4 B pointer result.
 * @address 0x00250B2C
 */
#include <types.h>

s32 func_002509FC(s32 *self);
s32 func_00167F50(s32 *self);

s32 func_00250B2C(s32 *self)
{
    func_002509FC(self);
    return func_00167F50((s32 *)((u8 *)self + 4)) - 4;
}
