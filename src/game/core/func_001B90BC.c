/**
 * @file func_001B90BC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B90BC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B90BC\n"
    ".type func_001B90BC, %function\n"
    "func_001B90BC:\n"
    "@ 0x001B90BC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5910004\n"
    ".word 0xE5905000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11B0F1\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB12E09C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE59011A4\n"
    ".word 0xE3510000\n"
    ".word 0x02800C05\n"
    ".word 0x11A00001\n"
    ".word 0x01D000B6\n"
    ".word 0x1B12F021\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFD66E8\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001B90BC, . - func_001B90BC\n");
