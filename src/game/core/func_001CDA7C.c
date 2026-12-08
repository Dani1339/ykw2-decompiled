/**
 * @file func_001CDA7C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CDA7C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CDA7C\n"
    ".type func_001CDA7C, %function\n"
    "func_001CDA7C:\n"
    "@ 0x001CDA7C: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xE5910004\n"
    ".word 0xE3A0C001\n"
    ".word 0xE5900000\n"
    ".word 0xE58DC000\n"
    ".word 0xEB111A5A\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFD1482\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8038\n"
    ".size func_001CDA7C, . - func_001CDA7C\n");
