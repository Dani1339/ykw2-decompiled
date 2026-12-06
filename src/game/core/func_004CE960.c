/**
 * @file func_004CE960.c
 * @brief Forwards the pointer field at +0x04 to a helper.
 * @address 0x004CE960
 */
#include <types.h>

void func_00391BFC(s32 *value);

s32 func_004CE960(s32 *self)
{
    func_00391BFC(*(s32 **)((u8 *)self + 4));

    return 1;
}
