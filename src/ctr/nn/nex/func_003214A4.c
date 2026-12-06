/**
 * @file func_003214A4.c
 * @brief Calls func_003214B4 and tail-calls func_002C5B0C.
 * @address 0x003214A4
 */
#include <types.h>

s32 func_003214B4(void);
s32 func_002C5B0C(void);

s32 func_003214A4(void)
{
    func_003214B4();
    return func_002C5B0C();
}
