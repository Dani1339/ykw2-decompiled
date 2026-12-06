/**
 * @file func_004DBBC4.c
 * @brief Calls func_004DBBD4 and tail-calls func_0013A168.
 * @address 0x004DBBC4
 */
#include <types.h>

s32 func_004DBBD4(void);
s32 func_0013A168(void);

s32 func_004DBBC4(void)
{
    func_004DBBD4();
    return func_0013A168();
}
