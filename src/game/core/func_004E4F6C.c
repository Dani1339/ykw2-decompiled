/**
 * @file func_004E4F6C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E4F6C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E4F6C\n"
    ".type func_004E4F6C, %function\n"
    "func_004E4F6C:\n"
    "@ 0x004E4F6C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE59F0038\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000009\n"
    ".word 0xE1A00002\n"
    ".word 0xEB063974\n"
    ".word 0xE5942004\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB017B2F\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF0B740\n"
    ".word 0xE320F000\n"
    ".word 0xEBF862DD\n"
    ".word 0x008151EC\n"
    ".word 0xE3530009\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004E4F6C, . - func_004E4F6C\n");
