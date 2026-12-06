/**
 * @file func_001AE8D4.c
 * @brief Measures a value and forwards it to a second helper.
 * @address 0x001AE8D4
 */
#include <types.h>

s32 func_001D1C4C(s32 *self);
void func_00112CB0(s32 *self, s32 value);

s32 func_001AE8D4(s32 *self)
{
    s32 value = func_001D1C4C(self);

    func_00112CB0(self, value);
    return 1;
}
