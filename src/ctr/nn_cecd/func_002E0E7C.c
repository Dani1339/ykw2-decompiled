/**
 * @file func_002E0E7C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002E0E7C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002E0E7C\n"
    ".type func_002E0E7C, %function\n"
    "func_002E0E7C:\n"
    "@ 0x002E0E7C: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE5D1C025\n"
    ".word 0xE24DD00C\n"
    ".word 0xED9D0A04\n"
    ".word 0xEDDD0A06\n"
    ".word 0xE1A0C22C\n"
    ".word 0xE58DC000\n"
    ".word 0xE28DC004\n"
    ".word 0xEC8C0A02\n"
    ".word 0xEBFFFF19\n"
    ".word 0xE28DD00C\n"
    ".word 0xE3A00000\n"
    ".word 0xE49DF004\n"
    ".size func_002E0E7C, . - func_002E0E7C\n");
