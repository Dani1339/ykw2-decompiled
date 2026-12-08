/**
 * @file func_001CD178.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CD178
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CD178\n"
    ".type func_001CD178, %function\n"
    "func_001CD178:\n"
    "@ 0x001CD178: exact byte stream\n"
    ".word 0xE92D40F0\n"
    ".word 0xE24DD00C\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A06001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1160BF\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1292E9\n"
    ".word 0xE1B04000\n"
    ".word 0x0A00000E\n"
    ".word 0xE2840B01\n"
    ".word 0xE280006C\n"
    ".word 0xE8900007\n"
    ".word 0xE88D0007\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB116132\n"
    ".word 0xE5CD0000\n"
    ".word 0xE1A0100D\n"
    ".word 0xE1A00004\n"
    ".word 0xEB01AC51\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD16B1\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD80F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001CD178, . - func_001CD178\n");
