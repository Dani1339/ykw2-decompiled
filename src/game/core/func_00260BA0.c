/**
 * @file func_00260BA0.c
 * @brief Tail-call wrapper around func_0012DB38.
 * @address 0x00260BA0
 */
#include <types.h>

s32 func_0012DB38(void);

#ifdef __GNUC__
__attribute__((optimize("no-optimize-sibling-calls")))
#endif
s32 func_00260BA0(void)
{
    return func_0012DB38();
}
