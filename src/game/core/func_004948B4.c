/**
 * @file func_004948B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004948B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004948B4\n"
    ".type func_004948B4, %function\n"
    "func_004948B4:\n"
    "@ 0x004948B4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB077B24\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB077B20\n"
    ".word 0xE6FF1070\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFDF47A\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF1F8ED\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004948B4, . - func_004948B4\n");
