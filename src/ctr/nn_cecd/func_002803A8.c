/**
 * @file func_002803A8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002803A8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002803A8\n"
    ".type func_002803A8, %function\n"
    "func_002803A8:\n"
    "@ 0x002803A8: exact byte stream\n"
    ".word 0xE1A0C001\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE3A01000\n"
    ".word 0xE58C1654\n"
    ".word 0xE5C01004\n"
    ".word 0xE3A03001\n"
    ".word 0xE3A02004\n"
    ".word 0xE1CD20F0\n"
    ".word 0xE59F2014\n"
    ".word 0xE59F1014\n"
    ".word 0xE28D3008\n"
    ".word 0xE1A0000C\n"
    ".word 0xEBFF1201\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".word 0x0000F002\n"
    ".word 0x0000FFFF\n"
    ".size func_002803A8, . - func_002803A8\n");
