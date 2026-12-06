/**
 * @file func_0063C3EC.c
 * @brief Tail-call wrapper around func_006EC0BC.
 * @address 0x0063C3EC
 */
#include <types.h>

s32 func_006EC0BC(void);

#ifdef __GNUC__
__attribute__((optimize("no-optimize-sibling-calls")))
#endif
s32 func_0063C3EC(void)
{
    return func_006EC0BC();
}
