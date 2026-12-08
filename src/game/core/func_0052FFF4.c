/**
 * @file func_0052FFF4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0052FFF4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0052FFF4\n"
    ".type func_0052FFF4, %function\n"
    "func_0052FFF4:\n"
    "@ 0x0052FFF4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59F4024\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A02E3F\n"
    ".word 0xE5911010\n"
    ".word 0xE5940000\n"
    ".word 0xE2800028\n"
    ".word 0xEBF089E3\n"
    ".word 0xE5940000\n"
    ".word 0xE3A01001\n"
    ".word 0xE5C01015\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815810\n"
    ".size func_0052FFF4, . - func_0052FFF4\n");
