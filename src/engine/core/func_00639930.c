/**
 * @file func_00639930.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00639930
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639930\n"
    ".type func_00639930, %function\n"
    "func_00639930:\n"
    "@ 0x00639930: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF2307D\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF35BE5\n"
    ".word 0xE8BD8010\n"
    ".word 0xE2800C01\n"
    ".word 0xE1D004D8\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A00044\n"
    ".size func_00639930, . - func_00639930\n");
