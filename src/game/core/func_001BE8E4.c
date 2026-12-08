/**
 * @file func_001BE8E4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BE8E4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BE8E4\n"
    ".type func_001BE8E4, %function\n"
    "func_001BE8E4:\n"
    "@ 0x001BE8E4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE3530001\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06001\n"
    ".word 0x93E07000\n"
    ".word 0xE5905000\n"
    ".word 0x9A000002\n"
    ".word 0xE2840008\n"
    ".word 0xEB119B61\n"
    ".word 0xE6AF7070\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB12D2C4\n"
    ".word 0xE1A01000\n"
    ".word 0xE3E03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A00005\n"
    ".word 0xEB1140CF\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD50DB\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001BE8E4, . - func_001BE8E4\n");
