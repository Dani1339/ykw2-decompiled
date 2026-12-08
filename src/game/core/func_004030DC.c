/**
 * @file func_004030DC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004030DC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004030DC\n"
    ".type func_004030DC, %function\n"
    "func_004030DC:\n"
    "@ 0x004030DC: exact byte stream\n"
    ".word 0xE92D40F8\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB088967\n"
    ".word 0xE3550001\n"
    ".word 0xE3A01000\n"
    ".word 0xE58D0000\n"
    ".word 0x9A000003\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB088960\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFE3DCE\n"
    ".word 0xE2201001\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF43EE0\n"
    ".word 0xE8BD80F8\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004030DC, . - func_004030DC\n");
