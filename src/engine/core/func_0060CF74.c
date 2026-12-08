/**
 * @file func_0060CF74.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0060CF74
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060CF74\n"
    ".type func_0060CF74, %function\n"
    "func_0060CF74:\n"
    "@ 0x0060CF74: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A00003\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A04001\n"
    ".word 0xEBECC7D8\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBECC7D5\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAECA358\n"
    ".size func_0060CF74, . - func_0060CF74\n");
