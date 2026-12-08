/**
 * @file func_005478E4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005478E4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005478E4\n"
    ".type func_005478E4, %function\n"
    "func_005478E4:\n"
    "@ 0x005478E4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04AF18\n"
    ".word 0xE3540002\n"
    ".word 0xE1A06000\n"
    ".word 0x33A00001\n"
    ".word 0x3A000002\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850008\n"
    ".word 0xEB04AEC6\n"
    ".word 0xE3540003\n"
    ".word 0xE1A04000\n"
    ".word 0x33A00000\n"
    ".word 0x3A000002\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850010\n"
    ".word 0xEB04AEBF\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF9AF95\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_005478E4, . - func_005478E4\n");
