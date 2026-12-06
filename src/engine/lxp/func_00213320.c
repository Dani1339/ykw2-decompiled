/**
 * @file func_00213320.c
 * @brief Releases the pointer stored at +0x198 and reports success.
 * @address 0x00213320
 */
#include <types.h>

void func_00255B18(s32 *value);

#ifdef __GNUC__
__attribute__((optimize("no-schedule-insns2")))
#endif
s32 func_00213320(s32 *self)
{
    s32 *value = *(s32 **)((u8 *)self + 0x198);

    func_00255B18((s32 *)((u8 *)value - 8));
    return 1;
}
