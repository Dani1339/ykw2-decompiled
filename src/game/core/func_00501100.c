/**
 * @file func_00501100.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00501100
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00501100\n"
    ".type func_00501100, %function\n"
    "func_00501100:\n"
    "@ 0x00501100: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06001\n"
    ".word 0xE59F0088\n"
    ".word 0xE24DD008\n"
    ".word 0xE1A05002\n"
    ".word 0xE5901000\n"
    ".word 0xE58D1000\n"
    ".word 0xE5900004\n"
    ".word 0xE3500000\n"
    ".word 0xE58D0004\n"
    ".word 0x0A000003\n"
    ".word 0xE1A03000\n"
    ".word 0xE5900004\n"
    ".word 0xE2800001\n"
    ".word 0xE5830004\n"
    ".word 0xE59D0000\n"
    ".word 0xE1B04000\n"
    ".word 0xE1A0000D\n"
    ".word 0x0A00000D\n"
    ".word 0xEB03BEAF\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00005\n"
    ".word 0xEB04914E\n"
    ".word 0xE2901000\n"
    ".word 0x13A01001\n"
    ".word 0xE1A00004\n"
    ".word 0xEB0326D7\n"
    ".word 0xE1A00004\n"
    ".word 0xE3A01001\n"
    ".word 0xEB0327AC\n"
    ".word 0xE28DD008\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEB03BEA0\n"
    ".word 0xE28DD008\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0x008151CC\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00501100, . - func_00501100\n");
