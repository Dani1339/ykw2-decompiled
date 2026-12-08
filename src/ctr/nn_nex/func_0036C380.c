/**
 * @file func_0036C380.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0036C380
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036C380\n"
    ".type func_0036C380, %function\n"
    "func_0036C380:\n"
    "@ 0x0036C380: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59FC030\n"
    ".word 0xE5A4C080\n"
    ".word 0xE284E004\n"
    ".word 0xE88E000A\n"
    ".word 0xE3A0100A\n"
    ".word 0xE284E00C\n"
    ".word 0xE1811203\n"
    ".word 0xE88E0006\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".word 0x001A0082\n"
    ".size func_0036C380, . - func_0036C380\n");
