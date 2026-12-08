/**
 * @file func_0011F92C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0011F92C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F92C\n"
    ".type func_0011F92C, %function\n"
    "func_0011F92C:\n"
    "@ 0x0011F92C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04002\n"
    ".word 0x1B004F5C\n"
    ".word 0xE1B01004\n"
    ".word 0x159F0008\n"
    ".word 0x1B0048A1\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x00867CF8\n"
    ".word 0xE3510000\n"
    ".word 0xE3A02000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000001\n"
    ".word 0xE59F0004\n"
    ".word 0xEA0048AE\n"
    ".word 0xE12FFF1E\n"
    ".word 0x00867CF8\n"
    ".size func_0011F92C, . - func_0011F92C\n");
