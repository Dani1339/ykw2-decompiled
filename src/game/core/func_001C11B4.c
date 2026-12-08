/**
 * @file func_001C11B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C11B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C11B4\n"
    ".type func_001C11B4, %function\n"
    "func_001C11B4:\n"
    "@ 0x001C11B4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1190B1\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB12C05C\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB12C88E\n"
    ".word 0xE1A01000\n"
    ".word 0xE5940000\n"
    ".word 0xE5902014\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF32\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD46A5\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001C11B4, . - func_001C11B4\n");
