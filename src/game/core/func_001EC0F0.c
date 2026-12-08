/**
 * @file func_001EC0F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001EC0F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EC0F0\n"
    ".type func_001EC0F0, %function\n"
    "func_001EC0F0:\n"
    "@ 0x001EC0F0: exact byte stream\n"
    ".word 0xE92D40F8\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10E4E3\n"
    ".word 0xE5961004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12148C\n"
    ".word 0xE2442001\n"
    ".word 0xE1A01000\n"
    ".word 0xE58D2000\n"
    ".word 0xE2853008\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00007\n"
    ".word 0xEB000537\n"
    ".word 0xE8BD80F8\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001EC0F0, . - func_001EC0F0\n");
