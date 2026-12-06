/**
 * @file func_00323CB4.c
 * @brief Parser token helper with a signed state guard.
 * @address 0x00323CB4
 *
 * decomp.me: https://decomp.me/scratch/fhokx
 * Status: 98.75% with ARMCC 4.0 b821, -Otime, C90.
 *
 * Remaining diff (target vs current):
 *   target : mov ip, #0 / mov r3, #42
 *   current: mov r3, #0 / mov r2, #42
 * The branch layout and all other instructions already match.
 *
 * This file is WIP; the repository still uses the byte-exact .s stub until
 * the register allocation difference is resolved.
 */

#include <ctr/nex.h>

typedef struct NexParserToken16
{
    u8 pad_00[8];
    u8 field_08;
    u8 pad_09;
    u16 field_0A;
} NexParserToken16;

s32 func_00323CB4(NexParserState *state, NexParserToken16 **parser)
{
    NexParserToken16 *token = *parser;

    if (state->field_18 <= 0)
    {
        token->field_08 = 12;
    }
    else
    {
        token->field_08 = 0;
        token = *parser;
        token->field_0A = 42;
    }

    state->field_10 += 1;
    return 0;
}
