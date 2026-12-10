/**
 * @file func_0014D4B4.c
 * @brief Reads a signed byte table at 0x63C by byte offset.
 * @address 0x0014D4B4
 *
 * The table lives in ITCM and the 4-byte absolute address is the literal
 * at +0x10, so the manifest size is 20 bytes.  The original was compiled
 * without optimization (-O0); ARMCC 5.04 b82 reproduces it exactly.
 */
#include "game/core.h"

#ifdef __ARMCC_VERSION
s8 func_0014D4B4(s32 offset)
{
    return ((s8 *)0x63C)[offset];
}
#else
#include "func_0014D4B4_gcc_fallback.inc"
#endif
