/**
 * @file func_004879D0.c
 * @brief Calls func_006C1D04 and tail-calls func_0013A168.
 * @address 0x004879D0
 */
#include <types.h>

s32 func_006C1D04(void);
s32 func_0013A168(void);

s32 func_004879D0(void)
{
    func_006C1D04();
    return func_0013A168();
}
