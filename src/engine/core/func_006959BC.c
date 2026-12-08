/**
 * @file func_006959BC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006959BC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006959BC\n"
    ".type func_006959BC, %function\n"
    "func_006959BC:\n"
    "@ 0x006959BC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF2ACD0\n"
    ".word 0xE59F200C\n"
    ".word 0xE59F100C\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF1B439\n"
    ".word 0x00841FB4\n"
    ".word 0x00100000\n"
    ".word 0x00340D18\n"
    ".word 0xE59F0014\n"
    ".size func_006959BC, . - func_006959BC\n");
