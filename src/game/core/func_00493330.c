/**
 * @file func_00493330.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00493330
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00493330\n"
    ".type func_00493330, %function\n"
    "func_00493330:\n"
    "@ 0x00493330: exact byte stream\n"
    ".word 0xE92D4FFF\n"
    ".word 0xE2820010\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A0A001\n"
    ".word 0xED2D8B0A\n"
    ".word 0xE24DD064\n"
    ".word 0xEB0648D2\n"
    ".word 0xE3500001\n"
    ".word 0xE1A07000\n"
    ".word 0xBA0000EB\n"
    ".word 0xE1A0100A\n"
    ".word 0xE2840018\n"
    ".word 0xEB0648CC\n"
    ".word 0xE3500001\n"
    ".word 0xE1A06000\n"
    ".word 0xBA0000E5\n"
    ".word 0xE59A0004\n"
    ".word 0xE1A0100A\n"
    ".word 0xE5909000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB064845\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00009\n"
    ".word 0xEB0777F0\n"
    ".word 0xE1B08000\n"
    ".size func_00493330, . - func_00493330\n");
