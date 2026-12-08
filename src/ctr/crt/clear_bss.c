/**
 * @file clear_bss.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00100024
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global clear_bss\n"
    ".type clear_bss, %function\n"
    "clear_bss:\n"
    "@ 0x00100024: exact byte stream\n"
    ".word 0xE59F0014\n"
    ".word 0xE59F1014\n"
    ".word 0xE3A02000\n"
    ".word 0xE1500001\n"
    ".word 0x34802004\n"
    ".word 0x3AFFFFFC\n"
    ".word 0xE12FFF1E\n"
    ".word 0x00860934\n"
    ".word 0x0091B9BC\n"
    ".size clear_bss, . - clear_bss\n");
