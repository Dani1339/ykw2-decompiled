/**
 * @file func_004F3B70.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F3B70
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F3B70\n"
    ".type func_004F3B70, %function\n"
    "func_004F3B70:\n"
    "@ 0x004F3B70: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04C645\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB04C641\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB03C23E\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004F3B70, . - func_004F3B70\n");
