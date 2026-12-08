/**
 * @file func_001C203C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C203C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C203C\n"
    ".type func_001C203C, %function\n"
    "func_001C203C:\n"
    "@ 0x001C203C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB118D0F\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB12BCEB\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB12C4EC\n"
    ".word 0xE1A01000\n"
    ".word 0xE5940000\n"
    ".word 0xE5902018\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF32\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD4303\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C203C, . - func_001C203C\n");
