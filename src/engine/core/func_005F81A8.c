/**
 * @file func_005F81A8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005F81A8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F81A8\n"
    ".type func_005F81A8, %function\n"
    "func_005F81A8:\n"
    "@ 0x005F81A8: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900008\n"
    ".word 0xE3500000\n"
    ".word 0xDA000018\n"
    ".word 0xE3A01000\n"
    ".word 0xEBFFEAC3\n"
    ".word 0xE5941034\n"
    ".word 0xE5840038\n"
    ".word 0xE3510000\n"
    ".word 0x1A00000B\n"
    ".word 0xE5940008\n"
    ".word 0xE59F1044\n"
    ".word 0xEBFFEABC\n"
    ".word 0xE584003C\n"
    ".word 0xE5940000\n"
    ".word 0xE5941038\n"
    ".word 0xE5900000\n"
    ".word 0xE5902000\n"
    ".word 0xE5923000\n"
    ".word 0xE3A02020\n"
    ".word 0xE12FFF33\n"
    ".word 0xE5840034\n"
    ".word 0xE3A00000\n"
    ".word 0xE58D0000\n"
    ".word 0xE2841034\n"
    ".word 0xE5943008\n"
    ".word 0xE8910006\n"
    ".word 0xE2840040\n"
    ".word 0xEBFFEAB0\n"
    ".word 0xE8BD8038\n"
    ".word 0x0000FFFF\n"
    ".size func_005F81A8, . - func_005F81A8\n");
