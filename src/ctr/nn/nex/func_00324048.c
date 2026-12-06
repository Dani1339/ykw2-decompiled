/**
 * @file func_00324048.c
 * @brief Emits a conditional token depending on the state guard.
 * @address 0x00324048
 *
 * The else branch stores the low byte only (strb), matching the retail
 * asymmetric codegen (decomp.me scratch PkAQr, score 0/1600, ARMCC 4.1).
 */
#include <ctr/nex.h>

#ifdef __ARMCC_VERSION
s32 func_00324048(NexParserState *state, NexParserToken16 **parser)
{
    if (state->field_18 > 0)
    {
        (*parser)->field_08 = 0;
        (*parser)->field_0A = 0x5E;
    }
    else
    {
        (*parser)->field_08 = 0x11;
        *(u8 *)((u8 *)(*parser) + 0xA) = 0;
    }
    state->field_10 += 1;
    return 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_00324048_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
