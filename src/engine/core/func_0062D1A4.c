/**
 * @file func_0062D1A4.c
 * @brief Reads a signed 16-bit table at 0x44A by byte offset.
 * @address 0x0062D1A4
 *
 * The table lives in ITCM and the 4-byte absolute address is the literal
 * at +0x10, so the manifest size is 20 bytes.  The original was compiled
 * without optimization (-O0); ARMCC 5.04 b82 reproduces it exactly.
 */
#include "engine/core.h"

#ifdef __ARMCC_VERSION
s16 func_0062D1A4(s32 offset)
{
    return *(s16 *)(0x44A + offset);
}
#else
#include "func_0062D1A4_gcc_fallback.inc"
#endif
