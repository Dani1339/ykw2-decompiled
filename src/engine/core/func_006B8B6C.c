/**
 * @file func_006B8B6C.c
 * @brief Resets a flag, notifies the object and returns it.
 * @address 0x006B8B6C
 * @return The initialized object.
 */

#include <types.h>

extern u8 *func_00543BAC(void);
extern void func_00543A90(u8 *);

u8 *func_006B8B6C(void)
{
    u8 *q = (u8 *)func_00543BAC();
    q[40] = 0;
    func_00543A90(q);
    return q;
}
