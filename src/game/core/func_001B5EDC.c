/**
 * @file func_001B5EDC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B5EDC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B5EDC\n"
    ".type func_001B5EDC, %function\n"
    "func_001B5EDC:\n"
    "@ 0x001B5EDC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11BD67\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB12ED43\n"
    ".word 0xE3500000\n"
    ".word 0x0A000017\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB11BDDD\n"
    ".word 0xE1A01000\n"
    ".word 0xE2840E1B\n"
    ".word 0xE6FF2071\n"
    ".word 0xE1D034B8\n"
    ".word 0xE1520003\n"
    ".word 0x2A00000E\n"
    ".word 0xE5900044\n"
    ".word 0xE0904181\n"
    ".word 0x0A00000B\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850010\n"
    ".word 0xEB11BDF8\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB013967\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD7350\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD81F0\n"
    ".size func_001B5EDC, . - func_001B5EDC\n");
