/**
 * @file func_005398EC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005398EC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005398EC\n"
    ".type func_005398EC, %function\n"
    "func_005398EC:\n"
    "@ 0x005398EC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A08001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04E715\n"
    ".word 0xE3540001\n"
    ".word 0xE1A07000\n"
    ".word 0x93A00001\n"
    ".word 0x9A000002\n"
    ".word 0xE1A01008\n"
    ".word 0xE2850008\n"
    ".word 0xEB03AF5C\n"
    ".word 0xE3C830FF\n"
    ".word 0xE1A02000\n"
    ".word 0xE3831001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFB755D\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEF64D9\n"
    ".word 0xE3530000\n"
    ".word 0xE1A00002\n"
    ".word 0x03A00000\n"
    ".size func_005398EC, . - func_005398EC\n");
