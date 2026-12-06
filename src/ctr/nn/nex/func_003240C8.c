/**
 * @file func_003240C8.c
 * @brief Emits the next 16-bit token from the state table.
 * @address 0x003240C8
 *
 * The two *parser reads are intentional: ARMCC 4.1 keeps the second load
 * and uses ldrd for the table/index pair (decomp.me scratch 3ZjKe,
 * score 0/1300).
 */
#include <ctr/nex.h>

#ifdef __ARMCC_VERSION
s32 func_003240C8(NexParserStateTable *state, NexParserToken16 **parser)
{
    (*parser)->field_08 = 0;
    (*parser)->field_0A = state->table[state->index];
    state->index += 1;
    return 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_003240C8_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
