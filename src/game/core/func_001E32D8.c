/**
 * @file func_001E32D8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E32D8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E32D8\n"
    ".type func_001E32D8, %function\n"
    "func_001E32D8:\n"
    "@ 0x001E32D8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0x03A00000\n"
    ".word 0x0A000009\n"
    ".word 0xEB11086B\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB123814\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEB00C5F7\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001E32D8, . - func_001E32D8\n");
