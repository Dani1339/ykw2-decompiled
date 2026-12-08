/**
 * @file func_005228A0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005228A0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005228A0\n"
    ".type func_005228A0, %function\n"
    "func_005228A0:\n"
    "@ 0x005228A0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0078\n"
    ".word 0xE5905000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB040AF8\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB053AA3\n"
    ".word 0xE3500000\n"
    ".word 0x0A000012\n"
    ".word 0xE5D0118F\n"
    ".word 0xE351000F\n"
    ".word 0x0A000000\n"
    ".word 0xEA00000E\n"
    ".word 0xE5900198\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE59F203C\n"
    ".word 0xE59F103C\n"
    ".word 0xE3E03000\n"
    ".word 0xFAEF84D9\n"
    ".word 0xE3500000\n"
    ".word 0xE320F000\n"
    ".word 0x0A000004\n"
    ".word 0xE59F1028\n"
    ".word 0xE19010D1\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAEFC0E5\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEFC0E1\n"
    ".word 0x00815178\n"
    ".word 0x007F1404\n"
    ".word 0x007F116C\n"
    ".word 0x00000A26\n"
    ".size func_005228A0, . - func_005228A0\n");
