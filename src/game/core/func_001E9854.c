/**
 * @file func_001E9854.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E9854
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E9854\n"
    ".type func_001E9854, %function\n"
    "func_001E9854:\n"
    "@ 0x001E9854: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0x03A00000\n"
    ".word 0x0A000009\n"
    ".word 0xEB10EF0C\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB121EB5\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEB00AD78\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3530000\n"
    ".word 0xE1A00002\n"
    ".size func_001E9854, . - func_001E9854\n");
