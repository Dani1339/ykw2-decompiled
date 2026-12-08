/**
 * @file func_0012D4DC.c
 * @brief Unsigned three-way comparator against the key at +0x0C.
 * @address 0x0012D4DC
 *
 * Returns 0 when equal, -1 when the value is lower and 1 when it is
 * higher.  The condition order (==, <, else 1) is what makes ARMCC emit
 * the original movhi/mvncc/moveq sequence.  Validated with ARMCC 5.04
 * b82 -O3.
 */
#include "engine/core.h"

#ifdef __ARMCC_VERSION
int func_0012D4DC(u32 value, EngineKeyedNode12 *node)
{
    u32 key = node->key_0C;
    if (value == key)
        return 0;
    if (value < key)
        return -1;
    return 1;
}
#else
#include "func_0012D4DC_gcc_fallback.inc"
#endif
