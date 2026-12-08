/**
 * @file func_002C8D1C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002C8D1C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C8D1C\n"
    ".type func_002C8D1C, %function\n"
    "func_002C8D1C:\n"
    "@ 0x002C8D1C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5802000\n"
    ".word 0xE5D0011C\n"
    ".word 0xE3A06000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000006\n"
    ".word 0xE5940118\n"
    ".word 0xE2845F46\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEF000023\n"
    ".word 0xE5856000\n"
    ".word 0xE5C4611C\n"
    ".word 0xE5940118\n"
    ".word 0xE2845F46\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEF000023\n"
    ".word 0xE5856000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB0159DB\n"
    ".word 0xE8BD4070\n"
    ".word 0xE320F000\n"
    ".word 0xEAFFF362\n"
    ".word 0x007F62C0\n"
    ".size func_002C8D1C, . - func_002C8D1C\n");
