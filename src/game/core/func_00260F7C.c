/**
 * @file func_00260F7C.c
 * @brief Tail-call wrapper around func_0012EED0.
 * @address 0x00260F7C
 */
#include <types.h>

s32 func_0012EED0(void);

#ifdef __GNUC__
__attribute__((optimize("no-optimize-sibling-calls")))
#endif
s32 func_00260F7C(void)
{
    return func_0012EED0();
}
