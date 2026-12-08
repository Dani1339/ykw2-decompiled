/**
 * @file func_00528348.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00528348
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00528348\n"
    ".type func_00528348, %function\n"
    "func_00528348:\n"
    "@ 0x00528348: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5900000\n"
    ".word 0xE2806901\n"
    ".word 0xE1A00004\n"
    ".word 0xE5962DEC\n"
    ".word 0xEB03F51D\n"
    ".word 0xE5962DE4\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB03F519\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEFAA47\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00528348, . - func_00528348\n");
