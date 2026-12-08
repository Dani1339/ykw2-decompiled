/**
 * @file func_005342B8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005342B8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005342B8\n"
    ".type func_005342B8, %function\n"
    "func_005342B8:\n"
    "@ 0x005342B8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A06001\n"
    ".word 0xE59F0040\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x0A00000B\n"
    ".word 0xE1A00002\n"
    ".word 0xEB03C4EE\n"
    ".word 0xE20070FF\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB03C46B\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00004\n"
    ".word 0xEB019C01\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE320F000\n"
    ".word 0xEBF72607\n"
    ".word 0x008151E4\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_005342B8, . - func_005342B8\n");
