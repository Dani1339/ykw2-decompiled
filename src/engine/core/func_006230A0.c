/**
 * @file func_006230A0.c
 * @brief Runs the object cleanup and returns the same object.
 * @address 0x006230A0
 */
#include <types.h>

void func_00622E04(void *self);

void *func_006230A0(void *self)
{
    func_00622E04(self);

    return self;
}
