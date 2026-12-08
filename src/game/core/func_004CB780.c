/**
 * @file func_004CB780.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CB780
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CB780\n"
    ".type func_004CB780, %function\n"
    "func_004CB780:\n"
    "@ 0x004CB780: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE59F0054\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000F\n"
    ".word 0xE5904010\n"
    ".word 0xE3540000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000D\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05673A\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A06000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB05ECD2\n"
    ".word 0xE3500000\n"
    ".word 0x15D0600B\n"
    ".word 0xE1A00005\n"
    ".word 0xE1A01006\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAF11D35\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8C8D2\n"
    ".word 0xE8BD8070\n"
    ".word 0x00815454\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004CB780, . - func_004CB780\n");
