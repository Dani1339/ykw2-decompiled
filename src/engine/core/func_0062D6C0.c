/**
 * @file func_0062D6C0.c
 * @brief Reads a signed byte table at 0x61C by byte offset.
 * @address 0x0062D6C0
 *
 * The table lives in ITCM and the 4-byte absolute address is the literal
 * at +0x10, so the manifest size is 20 bytes.  The original was compiled
 * without optimization (-O0); ARMCC 5.04 b82 reproduces it exactly.
 */
#include "engine/core.h"

#ifdef __ARMCC_VERSION
s8 func_0062D6C0(s32 offset)
{
    return ((s8 *)0x61C)[offset];
}
#else
#include "func_0062D6C0_gcc_fallback.inc"
#endif
