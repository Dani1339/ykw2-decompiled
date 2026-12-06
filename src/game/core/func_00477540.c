/**
 * @file func_00477540.c
 * @brief Calls func_00477550 and tail-calls func_0013A168.
 * @address 0x00477540
 */
#include <types.h>

s32 func_00477550(void);
s32 func_0013A168(void);

s32 func_00477540(void)
{
    func_00477550();
    return func_0013A168();
}
