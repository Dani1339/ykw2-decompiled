/**
 * @file func_00323CF4.c
 * @brief Parser token helper with a signed state guard.
 * @address 0x00323CF4
 *
 * decomp.me candidate. Flags: --cpu=mpcore -Otime --gnu --c90
 */

#include <ctr/nex.h>

s32 func_00323CF4(NexParserState *state, NexParserToken **parser)
{
    NexParserToken *token = *parser;

    if (state->field_18 <= 0)
    {
        token->field_08 = 11;
    }
    else
    {
        token->field_08 = 0;
        token = *parser;
        *(u16 *)((u8 *)token + 0x0A) = 63;
    }

    state->field_10 += 1;
    return 0;
}
