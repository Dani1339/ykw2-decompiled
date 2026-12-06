/**
 * @file func_00323CB4.c
 * @brief Parser token helper with a signed state guard.
 * @address 0x00323CB4
 *
 * Validated byte-exact with ARMCC 4.1 b1049 (decomp.me scratch fhokx,
 * score 0/1600). Loading the guard before the token is required to match
 * the target scheduling.
 */
#include <ctr/nex.h>

#ifdef __ARMCC_VERSION
s32 func_00323CB4(NexParserState *state, NexParserToken16 **parser)
{
    s32 guard = state->field_18;
    NexParserToken16 *token = *parser;

    if (guard <= 0)
        token->field_08 = 12;
    else
    {
        token->field_08 = 0;
        token = *parser;
        token->field_0A = 42;
    }
    state->field_10 += 1;
    return 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_00323CB4_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
