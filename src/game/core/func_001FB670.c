/**
 * @file func_001FB670.c
 * @brief Validates a sub-object pointer and forwards an adjusted value.
 * @address 0x001FB670
 *
 * Boundary-trimmed to 40 B: the real entry point loads the object pointer
 * from the global at 0x00815F48 four bytes earlier; that prefix and the
 * trailing literal-pool word are left as gaps.
 */
#include <types.h>

void func_001FA4B4(s32 *obj, s32 *value);

#ifdef __GNUC__
__attribute__((optimize("no-shrink-wrap","no-schedule-insns2")))
#endif
s32 func_001FB670(s32 **self)
{
    s32 *obj = *self;
    s32 *value = (s32 *)obj[0x4C / 4];

    if (value == 0)
        return 1;

    value = (s32 *)((u8 *)value + 0x290);
    obj[0x54 / 4] = (s32)value;
    func_001FA4B4(obj, value);

    return 1;
}
