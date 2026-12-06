/**
 * @file func_001AA8C4.c
 * @brief Runs an initialization helper with a zero argument.
 * @address 0x001AA8C4
 */
#include <types.h>

void func_0061DF24(s32 *self, s32 value);

#ifdef __GNUC__
__attribute__((optimize("no-schedule-insns2")))
#endif
s32 func_001AA8C4(s32 *self)
{
    func_0061DF24(self, 0);

    return (s32)self;
}
