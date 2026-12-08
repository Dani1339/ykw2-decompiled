/**
 * @file func_002E0AE0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002E0AE0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E0AE0\n"
    ".type func_002E0AE0, %function\n"
    "func_002E0AE0:\n"
    "@ 0x002E0AE0: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE28DC010\n"
    ".word 0xED9D0A07\n"
    ".word 0xECDC0A02\n"
    ".word 0xED8D0A02\n"
    ".word 0xECCD0A02\n"
    ".word 0xEB000002\n"
    ".word 0xE28DD00C\n"
    ".word 0xE3A00001\n"
    ".word 0xE49DF004\n"
    ".size func_002E0AE0, . - func_002E0AE0\n");
