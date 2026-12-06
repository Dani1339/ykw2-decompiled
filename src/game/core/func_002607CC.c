/**
 * @file func_002607CC.c
 * @brief Tail-call wrapper around func_0012D954.
 * @address 0x002607CC
 */
#include <types.h>

s32 func_0012D954(void);

#ifdef __GNUC__
__attribute__((optimize("no-optimize-sibling-calls")))
#endif
s32 func_002607CC(void)
{
    return func_0012D954();
}
