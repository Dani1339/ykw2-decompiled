/**
 * @file func_00522A5C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00522A5C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00522A5C\n"
    ".type func_00522A5C, %function\n"
    "func_00522A5C:\n"
    "@ 0x00522A5C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0542BA\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860008\n"
    ".word 0xEB0542B6\n"
    ".word 0xE6FF2070\n"
    ".word 0xE59F002C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000006\n"
    ".word 0xE5900004\n"
    ".word 0xE1A01005\n"
    ".word 0xEB00850F\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEFC07E\n"
    ".word 0xE320F000\n"
    ".word 0xEBF76C1B\n"
    ".word 0x008151EC\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00522A5C, . - func_00522A5C\n");
