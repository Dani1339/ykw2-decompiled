/**
 * @file func_004BEED4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004BEED4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BEED4\n"
    ".type func_004BEED4, %function\n"
    "func_004BEED4:\n"
    "@ 0x004BEED4: exact byte stream\n"
    ".word 0xE59F106C\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE5912000\n"
    ".word 0xE58D2000\n"
    ".word 0xE5911004\n"
    ".word 0xE3510000\n"
    ".word 0xE58D1004\n"
    ".word 0x0A000002\n"
    ".word 0xE5912004\n"
    ".word 0xE2822001\n"
    ".word 0xE5812004\n"
    ".word 0xE59D1000\n"
    ".word 0xE3510000\n"
    ".word 0x0A00000B\n"
    ".word 0xE2811BE6\n"
    ".word 0xE2811FDA\n"
    ".word 0xE5D1100C\n"
    ".word 0xE3510003\n"
    ".word 0x03A01001\n"
    ".word 0x13A01000\n"
    ".word 0xEB03DE47\n"
    ".word 0xE1A0000D\n"
    ".word 0xE320F000\n"
    ".word 0xEB04C735\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8FAF8\n"
    ".word 0x008151CC\n"
    ".size func_004BEED4, . - func_004BEED4\n");
