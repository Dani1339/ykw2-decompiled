/**
 * @file func_004F3BB8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F3BB8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F3BB8\n"
    ".type func_004F3BB8, %function\n"
    "func_004F3BB8:\n"
    "@ 0x004F3BB8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04C6B1\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB05FE12\n"
    ".word 0xE1A02000\n"
    ".word 0xE59F0024\n"
    ".word 0xE1A01007\n"
    ".word 0xEBFAE8DF\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF07C29\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF07C25\n"
    ".word 0x008156D8\n"
    ".size func_004F3BB8, . - func_004F3BB8\n");
