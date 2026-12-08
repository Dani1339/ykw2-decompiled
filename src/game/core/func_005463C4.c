/**
 * @file func_005463C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005463C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005463C4\n"
    ".type func_005463C4, %function\n"
    "func_005463C4:\n"
    "@ 0x005463C4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0x13A01001\n"
    ".word 0x1BFFFD83\n"
    ".word 0xE3A00001\n"
    ".word 0xE5C4005C\n"
    ".word 0xE8BD8010\n"
    ".word 0xE5901000\n"
    ".word 0xE5911014\n"
    ".word 0xE12FFF11\n"
    ".size func_005463C4, . - func_005463C4\n");
