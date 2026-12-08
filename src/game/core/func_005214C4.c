/**
 * @file func_005214C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005214C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005214C4\n"
    ".type func_005214C4, %function\n"
    "func_005214C4:\n"
    "@ 0x005214C4: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE24DD014\n"
    ".word 0xE1A04001\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A05000\n"
    ".word 0xE58D1000\n"
    ".word 0xE58D1004\n"
    ".word 0xE58D1008\n"
    ".word 0xE58D100C\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05481A\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFBE8D5\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE1A0200D\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF38BDE\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD014\n"
    ".word 0xE8BD8030\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_005214C4, . - func_005214C4\n");
