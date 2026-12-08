/**
 * @file func_00440A54.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00440A54
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00440A54\n"
    ".type func_00440A54, %function\n"
    "func_00440A54:\n"
    "@ 0x00440A54: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE5911000\n"
    ".word 0xE1A00002\n"
    ".word 0xE24DD00C\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000005\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A03002\n"
    ".word 0xE58D2000\n"
    ".word 0xE58D2004\n"
    ".word 0xEBFF91DA\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".size func_00440A54, . - func_00440A54\n");
