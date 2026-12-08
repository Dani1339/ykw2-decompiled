/**
 * @file func_00672BE0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00672BE0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00672BE0\n"
    ".type func_00672BE0, %function\n"
    "func_00672BE0:\n"
    "@ 0x00672BE0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59006C8\n"
    ".word 0xE1A04002\n"
    ".word 0xEBEAB009\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE5901000\n"
    ".word 0xE59130C4\n"
    ".word 0xE1A01004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF13\n"
    ".word 0xE8BD8010\n"
    ".word 0xE2800901\n"
    ".size func_00672BE0, . - func_00672BE0\n");
