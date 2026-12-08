/**
 * @file func_004B1480.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004B1480
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004B1480\n"
    ".type func_004B1480, %function\n"
    "func_004B1480:\n"
    "@ 0x004B1480: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB070833\n"
    ".word 0xE3A010B4\n"
    ".word 0xE0000190\n"
    ".word 0xEBFBF7EB\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF18600\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004B1480, . - func_004B1480\n");
