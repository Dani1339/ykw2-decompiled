/**
 * @file func_002CB8A4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002CB8A4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002CB8A4\n"
    ".type func_002CB8A4, %function\n"
    "func_002CB8A4:\n"
    "@ 0x002CB8A4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5801000\n"
    ".word 0xEBFFFF5C\n"
    ".word 0xE2840004\n"
    ".word 0xEB0FB082\n"
    ".word 0xE2400004\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA00D4D6\n"
    ".word 0x007F63C8\n"
    ".word 0xE590003C\n"
    ".word 0xE3500000\n"
    ".word 0x03A00001\n"
    ".word 0x13A00000\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE59F1020\n"
    ".word 0xE5801000\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801004\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000000\n"
    ".word 0xE12FFF11\n"
    ".word 0xE320F000\n"
    ".word 0xEA00D4C6\n"
    ".word 0x007F7208\n"
    ".size func_002CB8A4, . - func_002CB8A4\n");
