/**
 * @file func_005C4590.c
 * @brief Builds a sub-object chain and returns the adjusted tail pointer.
 * @address 0x005C4590
 */
#include <types.h>

void *func_005C4284(void *self);
void func_005CD91C(void *p);
void *func_005C569C(void *p);

void *func_005C4590(void *self)
{
    u8 *base = (u8 *)func_005C4284(self);

    func_005CD91C(base + 4);
    return (u8 *)func_005C569C(base + 0x38) - 0x38;
}
