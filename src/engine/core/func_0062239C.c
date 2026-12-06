/**
 * @file func_0062239C.c
 * @brief Tail-call wrapper around func_006AF80C.
 * @address 0x0062239C
 */
#include <types.h>

s32 func_006AF80C(void);

#ifdef __GNUC__
__attribute__((optimize("no-optimize-sibling-calls")))
#endif
s32 func_0062239C(void)
{
    return func_006AF80C();
}
