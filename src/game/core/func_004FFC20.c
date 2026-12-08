/**
 * @file func_004FFC20.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004FFC20
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FFC20\n"
    ".type func_004FFC20, %function\n"
    "func_004FFC20:\n"
    "@ 0x004FFC20: exact byte stream\n"
    ".word 0xE92D40F0\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A07000\n"
    ".word 0xE59F007C\n"
    ".word 0xE24DD00C\n"
    ".word 0xE1A05002\n"
    ".word 0xE5901000\n"
    ".word 0xE58D1000\n"
    ".word 0xE5900004\n"
    ".word 0xE3500000\n"
    ".word 0xE58D0004\n"
    ".word 0x0A000002\n"
    ".word 0xE5901004\n"
    ".word 0xE2811001\n"
    ".word 0xE5801004\n"
    ".word 0xE59D0000\n"
    ".word 0xE1B04000\n"
    ".word 0xE1A0000D\n"
    ".word 0x0A00000B\n"
    ".word 0xEB03C3E7\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00005\n"
    ".word 0xEB049607\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB032E1C\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBF04C30\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD80F0\n"
    ".word 0xE320F000\n"
    ".word 0xEB03C3DA\n"
    ".word 0xE28DD00C\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD80F0\n"
    ".word 0x008151CC\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004FFC20, . - func_004FFC20\n");
