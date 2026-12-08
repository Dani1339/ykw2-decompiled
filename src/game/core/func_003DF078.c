/**
 * @file func_003DF078.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003DF078
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003DF078\n"
    ".type func_003DF078, %function\n"
    "func_003DF078:\n"
    "@ 0x003DF078: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801168\n"
    ".word 0xE59F1018\n"
    ".word 0xE2800B15\n"
    ".word 0xE4801004\n"
    ".word 0xEBF623AF\n"
    ".word 0xE2400B15\n"
    ".word 0xE2400F5B\n"
    ".word 0xE8BD8010\n"
    ".word 0x007FAACC\n"
    ".word 0x007FD52C\n"
    ".size func_003DF078, . - func_003DF078\n");
