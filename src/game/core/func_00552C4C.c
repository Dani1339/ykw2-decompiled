/**
 * @file func_00552C4C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00552C4C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00552C4C\n"
    ".type func_00552C4C, %function\n"
    "func_00552C4C:\n"
    "@ 0x00552C4C: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE59F007C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000019\n"
    ".word 0xE5907010\n"
    ".word 0xE3570000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000017\n"
    ".word 0xE1A00002\n"
    ".word 0xEB034A05\n"
    ".word 0xE3A09000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A08009\n"
    ".word 0xE1A00007\n"
    ".word 0xEB0400AB\n"
    ".word 0xE3500000\n"
    ".word 0x15B09004\n"
    ".word 0xE1A01005\n"
    ".word 0x15908004\n"
    ".word 0xE1A02009\n"
    ".word 0xE2840008\n"
    ".word 0xEB034AF4\n"
    ".word 0xE1A02008\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840010\n"
    ".word 0xEB034AF0\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD47F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEEFFF6\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6AB93\n"
    ".word 0xE8BD87F0\n"
    ".word 0x0081526C\n"
    ".word 0xE59F1038\n"
    ".size func_00552C4C, . - func_00552C4C\n");
