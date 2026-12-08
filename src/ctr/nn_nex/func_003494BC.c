/**
 * @file func_003494BC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003494BC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003494BC\n"
    ".type func_003494BC, %function\n"
    "func_003494BC:\n"
    "@ 0x003494BC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A00000\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFDCEA\n"
    ".word 0xE12FFF1E\n"
    ".size func_003494BC, . - func_003494BC\n");
