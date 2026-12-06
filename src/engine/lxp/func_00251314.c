/**
 * @file func_00251314.c
 * @brief Tail-call wrapper around func_0012E740.
 * @address 0x00251314
 */
#include <types.h>

s32 func_0012E740(void);

#ifdef __GNUC__
__attribute__((optimize("no-optimize-sibling-calls")))
#endif
s32 func_00251314(void)
{
    return func_0012E740();
}
