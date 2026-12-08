/**
 * @file func_001C3484.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C3484
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C3484\n"
    ".type func_001C3484, %function\n"
    "func_001C3484:\n"
    "@ 0x001C3484: exact byte stream\n"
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
    ".word 0xEB118879\n"
    ".word 0xE6AF7070\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB12BFDC\n"
    ".word 0xE1A01000\n"
    ".word 0xE3E03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A00005\n"
    ".word 0xEB1124A2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD3DF3\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001C3484, . - func_001C3484\n");
