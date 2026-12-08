/**
 * @file func_00366678.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00366678
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00366678\n"
    ".type func_00366678, %function\n"
    "func_00366678:\n"
    "@ 0x00366678: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801014\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xEF000023\n"
    ".word 0xE3A00000\n"
    ".word 0xE5840000\n"
    ".word 0xE2440014\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F9CC0\n"
    ".size func_00366678, . - func_00366678\n");
