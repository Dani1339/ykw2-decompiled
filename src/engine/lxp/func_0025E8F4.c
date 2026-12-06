/**
 * @file func_0025E8F4.c
 * @brief Tail-call wrapper around func_00144230.
 * @address 0x0025E8F4
 */
#include <types.h>

s32 func_00144230(void);

#ifdef __GNUC__
__attribute__((optimize("no-optimize-sibling-calls")))
#endif
s32 func_0025E8F4(void)
{
    return func_00144230();
}
