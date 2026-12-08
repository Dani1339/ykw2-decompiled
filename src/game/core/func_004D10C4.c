/**
 * @file func_004D10C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004D10C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D10C4\n"
    ".type func_004D10C4, %function\n"
    "func_004D10C4:\n"
    "@ 0x004D10C4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2800FA2\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A05000\n"
    ".word 0xEBF143E3\n"
    ".word 0xE28F1034\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF14395\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE28F1020\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF143B9\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF143D4\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF106E8\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x7377656E\n"
    ".word 0x00000000\n"
    ".size func_004D10C4, . - func_004D10C4\n");
