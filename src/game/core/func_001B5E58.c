/**
 * @file func_001B5E58.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B5E58
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B5E58\n"
    ".type func_001B5E58, %function\n"
    "func_001B5E58:\n"
    "@ 0x001B5E58: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A07002\n"
    ".word 0xE5910004\n"
    ".word 0xE1A04001\n"
    ".word 0xE5906000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11BD88\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB12ED64\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000F\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01004\n"
    ".word 0xE2870008\n"
    ".word 0xEB11BDFE\n"
    ".word 0xE1A01000\n"
    ".word 0xE2860E1B\n"
    ".word 0xE6FF2071\n"
    ".word 0xE1D034B8\n"
    ".word 0xE1520003\n"
    ".word 0x35900044\n"
    ".word 0x23A02000\n"
    ".word 0x30802181\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEB01398D\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001B5E58, . - func_001B5E58\n");
