/**
 * @file func_00210E6C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00210E6C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00210E6C\n"
    ".type func_00210E6C, %function\n"
    "func_00210E6C:\n"
    "@ 0x00210E6C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5D00006\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A06001\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5940000\n"
    ".word 0xE5903010\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF33\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C41006\n"
    ".word 0xE1A00004\n"
    ".word 0xED940A06\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A01006\n"
    ".word 0xE8BD4070\n"
    ".word 0xE1A00000\n"
    ".size func_00210E6C, . - func_00210E6C\n");
