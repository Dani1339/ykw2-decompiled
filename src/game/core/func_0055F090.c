/**
 * @file func_0055F090.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0055F090
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055F090\n"
    ".type func_0055F090, %function\n"
    "func_0055F090:\n"
    "@ 0x0055F090: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2800FD5\n"
    ".word 0xE1A04003\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A05000\n"
    ".word 0xEBF9E697\n"
    ".word 0xE1A02004\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF9E693\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A02002\n"
    ".word 0xE59F1000\n"
    ".word 0xEAF9E5DA\n"
    ".word 0x38456F72\n"
    ".size func_0055F090, . - func_0055F090\n");
