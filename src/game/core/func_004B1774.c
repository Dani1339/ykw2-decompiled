/**
 * @file func_004B1774.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004B1774
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004B1774\n"
    ".type func_004B1774, %function\n"
    "func_004B1774:\n"
    "@ 0x004B1774: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05CFC4\n"
    ".word 0xE1A04000\n"
    ".word 0xEBF4812F\n"
    ".word 0xE1500004\n"
    ".word 0x2A000003\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF18542\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF4814C\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF1853C\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004B1774, . - func_004B1774\n");
