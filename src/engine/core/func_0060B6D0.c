/**
 * @file func_0060B6D0.c
 * @brief Forwards the field at +0x08 to a helper and returns 2.
 * @address 0x0060B6D0
 */
#include <types.h>

void func_00606640(s32 *value);

s32 func_0060B6D0(s32 *self)
{
    func_00606640((s32 *)self[2]);

    return 2;
}
