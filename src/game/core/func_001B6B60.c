/**
 * @file func_001B6B60.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B6B60
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B6B60\n"
    ".type func_001B6B60, %function\n"
    "func_001B6B60:\n"
    "@ 0x001B6B60: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE24DD008\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A08001\n"
    ".word 0xE5906000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11BAD2\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A03000\n"
    ".word 0xE3E02000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB1165B4\n"
    ".word 0xE1B04000\n"
    ".word 0x0A00000E\n"
    ".word 0xE1A01008\n"
    ".word 0xE2850008\n"
    ".word 0xEB11BAC8\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A03001\n"
    ".word 0xE1A02000\n"
    ".word 0xE58D1000\n"
    ".word 0xE58D1004\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB11556A\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD7035\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD008\n"
    ".word 0xE8BD81F0\n"
    ".size func_001B6B60, . - func_001B6B60\n");
