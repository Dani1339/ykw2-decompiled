#include <game/loops.h>

/**
 * @brief func_0011054C
 * @address 0x0011054C
 * Struct header reset (zeros 8 bytes, sets byte 0 to 0xFF)
 */
#ifdef __ARMCC_VERSION
void func_0011054C(YwLoopHeader *ywLoopHeader)
{
        ywLoopHeader->unk_00 = 0;
        ywLoopHeader->value = 0;
        ywLoopHeader->status = 0xFF;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_0011054C_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
