/**
 * @file func_0036C604.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0036C604
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036C604\n"
    ".type func_0036C604, %function\n"
    "func_0036C604:\n"
    "@ 0x0036C604: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F201C\n"
    ".word 0xE5A42080\n"
    ".word 0xE5841004\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".word 0x001D0040\n"
    ".size func_0036C604, . - func_0036C604\n");
