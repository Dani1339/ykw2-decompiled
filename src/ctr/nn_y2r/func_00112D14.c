/**
 * @file func_00112D14.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00112D14
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00112D14\n"
    ".type func_00112D14, %function\n"
    "func_00112D14:\n"
    "@ 0x00112D14: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1449DB\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB144A56\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEB0C28A4\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE1A00000\n"
    ".size func_00112D14, . - func_00112D14\n");
