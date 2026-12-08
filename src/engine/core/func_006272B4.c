/**
 * @file func_006272B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006272B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006272B4\n"
    ".type func_006272B4, %function\n"
    "func_006272B4:\n"
    "@ 0x006272B4: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE1A0C002\n"
    ".word 0xE590220C\n"
    ".word 0xE58D3000\n"
    ".word 0xE1A0300C\n"
    ".word 0xE58D2004\n"
    ".word 0xE1A02001\n"
    ".word 0xE2801070\n"
    ".word 0xE2800004\n"
    ".word 0xEBEEC299\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".size func_006272B4, . - func_006272B4\n");
