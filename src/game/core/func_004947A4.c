/**
 * @file func_004947A4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004947A4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004947A4\n"
    ".type func_004947A4, %function\n"
    "func_004947A4:\n"
    "@ 0x004947A4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB064338\n"
    ".word 0xEBFDE692\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAF5BF30\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004947A4, . - func_004947A4\n");
