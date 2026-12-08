/**
 * @file func_001BE804.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BE804
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BE804\n"
    ".type func_001BE804, %function\n"
    "func_001BE804:\n"
    "@ 0x001BE804: exact byte stream\n"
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
    ".word 0xEB119B99\n"
    ".word 0xE6AF7070\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB12D2FC\n"
    ".word 0xE1A01000\n"
    ".word 0xE3E03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A00005\n"
    ".word 0xEB114067\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD5113\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001BE804, . - func_001BE804\n");
