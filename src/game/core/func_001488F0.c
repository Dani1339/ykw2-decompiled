/**
 * @file func_001488F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001488F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001488F0\n"
    ".type func_001488F0, %function\n"
    "func_001488F0:\n"
    "@ 0x001488F0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE3A01819\n"
    ".word 0xE5A41080\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".size func_001488F0, . - func_001488F0\n");
