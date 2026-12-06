/**
 * @file func_00261364.c
 * @brief Tail-call wrapper around func_0012DD1C.
 * @address 0x00261364
 */
#include <types.h>

s32 func_0012DD1C(void);

#ifdef __GNUC__
__attribute__((optimize("no-optimize-sibling-calls")))
#endif
s32 func_00261364(void)
{
    return func_0012DD1C();
}
