/**
 * @file func_00258C4C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00258C4C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00258C4C\n"
    ".type func_00258C4C, %function\n"
    "func_00258C4C:\n"
    "@ 0x00258C4C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1C018B8\n"
    ".word 0xE280208C\n"
    ".word 0xE580109C\n"
    ".word 0xE7C11002\n"
    ".word 0xE590109C\n"
    ".word 0xE2811001\n"
    ".word 0xE3510010\n"
    ".word 0xE580109C\n"
    ".word 0x3AFFFFF9\n"
    ".word 0xE2800080\n"
    ".word 0xEBFC3CB4\n"
    ".word 0xE2400080\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3A01000\n"
    ".word 0xE580100C\n"
    ".word 0xE5801010\n"
    ".word 0xE12FFF1E\n"
    ".size func_00258C4C, . - func_00258C4C\n");
