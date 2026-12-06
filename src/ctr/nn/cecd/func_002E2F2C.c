/**
 * @file func_002E2F2C.c
 * @brief Stores an argument, calls func_0031F398 and tail-calls func_002C5B0C.
 * @address 0x002E2F2C
 */
#include <types.h>

s32 func_0031F398(s32 *self);
s32 func_002C5B0C(void);

s32 func_002E2F2C(s32 *self, s32 v)
{
    *self = v;
    func_0031F398(self);
    return func_002C5B0C();
}
