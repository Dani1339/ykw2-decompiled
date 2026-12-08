/**
 * @file func_004B12B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004B12B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004B12B4\n"
    ".type func_004B12B4, %function\n"
    "func_004B12B4:\n"
    "@ 0x004B12B4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05D0F2\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850008\n"
    ".word 0xEB05D0EE\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850010\n"
    ".word 0xEB05D0EA\n"
    ".word 0xE1A03000\n"
    ".word 0xE59F0018\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A02008\n"
    ".word 0xEBFBF5AB\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF18667\n"
    ".word 0x008156D8\n"
    ".size func_004B12B4, . - func_004B12B4\n");
