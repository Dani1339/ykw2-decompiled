/**
 * @file func_0027A2F8.c
 * @brief Tail-call wrapper around func_0012E55C.
 * @address 0x0027A2F8
 */
#include <types.h>

s32 func_0012E55C(void);

#ifdef __GNUC__
__attribute__((optimize("no-optimize-sibling-calls")))
#endif
s32 func_0027A2F8(void)
{
    return func_0012E55C();
}
