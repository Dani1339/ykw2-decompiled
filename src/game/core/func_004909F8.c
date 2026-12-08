/**
 * @file func_004909F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004909F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004909F8\n"
    ".type func_004909F8, %function\n"
    "func_004909F8:\n"
    "@ 0x004909F8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0014\n"
    ".word 0xE59F1014\n"
    ".word 0xE5840000\n"
    ".word 0xE2840004\n"
    ".word 0xEBF9C033\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".word 0x007FBB94\n"
    ".word 0x0000346C\n"
    ".word 0xE3A01000\n"
    ".word 0xED9F0A05\n"
    ".word 0xE5801000\n"
    ".word 0xE5801004\n"
    ".word 0xE3A02002\n"
    ".word 0xED800A03\n"
    ".word 0xE5C02010\n"
    ".word 0xE12FFF1E\n"
    ".word 0xBF800000\n"
    ".word 0xE1A03002\n"
    ".word 0xE1A02001\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00003\n"
    ".size func_004909F8, . - func_004909F8\n");
