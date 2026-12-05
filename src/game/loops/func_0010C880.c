#include <game/loops.h>

/**
 * @brief func_0010C880
 * @address 0x0010C880
 * Game loop controller state activation setter (0x00815C90 offset +0x00)
 */
#ifdef __ARMCC_VERSION
void func_0010C880(void)
{
    g_LoopState_00815C90.enabled = 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_0010C880_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
