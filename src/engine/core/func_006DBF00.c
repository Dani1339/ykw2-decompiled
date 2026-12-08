/**
 * @file func_006DBF00.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006DBF00
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006DBF00\n"
    ".type func_006DBF00, %function\n"
    "func_006DBF00:\n"
    "@ 0x006DBF00: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE590000C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xEBF3EBEC\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAE97892\n"
    ".word 0xE8BD8010\n"
    ".word 0xE590000C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE5901000\n"
    ".word 0xE5911004\n"
    ".word 0xE12FFF11\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE590000C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE5901000\n"
    ".word 0xE5911004\n"
    ".word 0xE12FFF11\n"
    ".word 0xE12FFF1E\n"
    ".size func_006DBF00, . - func_006DBF00\n");
