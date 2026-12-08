/**
 * @file func_0052839C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0052839C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0052839C\n"
    ".type func_0052839C, %function\n"
    "func_0052839C:\n"
    "@ 0x0052839C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5906000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB03F4B6\n"
    ".word 0xE2866901\n"
    ".word 0xE1A01005\n"
    ".word 0xE5860DEC\n"
    ".word 0xE2840008\n"
    ".word 0xEB03F4B1\n"
    ".word 0xE5860DE4\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEFAA32\n"
    ".size func_0052839C, . - func_0052839C\n");
