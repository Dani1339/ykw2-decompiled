/**
 * @file func_0015D1B4.c
 * @brief Runs two initialization helpers and adjusts the second result.
 * @address 0x0015D1B4
 */
#include <types.h>

void func_00166790(s32 *self);
s32 func_00171AEC(s32 *self);

s32 func_0015D1B4(s32 *self)
{
    func_00166790(self);

    return func_00171AEC(self) - 0x38;
}
