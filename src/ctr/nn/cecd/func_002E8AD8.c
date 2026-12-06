/**
 * @file func_002E8AD8.c
 * @brief Runs a setup helper and initializes three constants.
 * @address 0x002E8AD8
 *
 * Validated byte-exact with ARMCC 4.1 b1049 (decomp.me scratch uI0cW,
 * score 0/1100).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_002E96F8(s32 arg);

void func_002E8AD8(s32 *self, s32 arg)
{
    func_002E96F8(arg);
    self[0] = 0x00010001;
    self[1] = 0x007195E4;
    self[2] = 0x6E;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_002E8AD8_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
