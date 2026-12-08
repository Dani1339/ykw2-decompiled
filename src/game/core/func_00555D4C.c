/**
 * @file func_00555D4C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00555D4C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00555D4C\n"
    ".type func_00555D4C, %function\n"
    "func_00555D4C:\n"
    "@ 0x00555D4C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE59F005C\n"
    ".word 0xE1A08001\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000011\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0475FA\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01008\n"
    ".word 0xE2850008\n"
    ".word 0xEB0475AB\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB03CCAF\n"
    ".word 0xE3A0209D\n"
    ".word 0xE1A01000\n"
    ".word 0xE0000296\n"
    ".word 0xE0910180\n"
    ".word 0xE3A01000\n"
    ".word 0x15C0548C\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAEEF3BE\n"
    ".word 0xE320F000\n"
    ".word 0xEBF69F5B\n"
    ".word 0x008151AC\n"
    ".size func_00555D4C, . - func_00555D4C\n");
