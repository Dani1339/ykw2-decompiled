/**
 * @file func_001E456C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E456C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E456C\n"
    ".type func_001E456C, %function\n"
    "func_001E456C:\n"
    "@ 0x001E456C: exact byte stream\n"
    ".word 0xE92D40F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE24DD00C\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1103C2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1235EC\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000011\n"
    ".word 0xE2840B01\n"
    ".word 0xE280006C\n"
    ".word 0xE8900007\n"
    ".word 0xE88D0007\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850008\n"
    ".word 0xEB123B9C\n"
    ".word 0xE1DD10B2\n"
    ".word 0xE3C11001\n"
    ".word 0xE1800001\n"
    ".word 0xE1CD00B2\n"
    ".word 0xE1A0100D\n"
    ".word 0xE1A00004\n"
    ".word 0xEB014F51\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFCB9B1\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD80F0\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001E456C, . - func_001E456C\n");
