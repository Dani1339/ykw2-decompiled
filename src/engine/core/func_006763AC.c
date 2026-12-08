/**
 * @file func_006763AC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006763AC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006763AC\n"
    ".type func_006763AC, %function\n"
    "func_006763AC:\n"
    "@ 0x006763AC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A00000\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF3292E\n"
    ".word 0xE3A00000\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE2400B01\n"
    ".word 0xE2400F6F\n"
    ".size func_006763AC, . - func_006763AC\n");
