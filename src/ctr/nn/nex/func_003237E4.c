/**
 * @file func_003237E4.c
 * @brief Writes a parser token and advances the parser state.
 * @address 0x003237E4
 * @param state Parser state; the counter at +0x10 is incremented.
 * @param parser Pointer to the current token pointer.
 * @return 0.
 */
#include <ctr/nex.h>

#ifdef __ARMCC_VERSION
s32 func_003237E4(NexParserState *state, NexParserToken **parser)
{
    (*parser)->field_08 = 17;
    (*parser)->field_0A = 3;
    state->field_10 += 1;

    return 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_003237E4_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
