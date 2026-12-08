/**
 * @file func_001B5860.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B5860
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B5860\n"
    ".type func_001B5860, %function\n"
    "func_001B5860:\n"
    "@ 0x001B5860: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11BF09\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12EEE3\n"
    ".word 0xE1A01000\n"
    ".word 0xE5940004\n"
    ".word 0xE5900000\n"
    ".word 0xEB115907\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFD7502\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001B5860, . - func_001B5860\n");
