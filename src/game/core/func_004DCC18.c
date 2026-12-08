/**
 * @file func_004DCC18.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004DCC18
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004DCC18\n"
    ".type func_004DCC18, %function\n"
    "func_004DCC18:\n"
    "@ 0x004DCC18: exact byte stream\n"
    ".word 0xE1A02000\n"
    ".word 0xE59F0034\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE5903000\n"
    ".word 0xE593C00C\n"
    ".word 0xE1A03001\n"
    ".word 0xE3A01002\n"
    ".word 0xE12FFF3C\n"
    ".word 0xE3500000\n"
    ".word 0x13A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF883B4\n"
    ".word 0x008153D4\n"
    ".size func_004DCC18, . - func_004DCC18\n");
