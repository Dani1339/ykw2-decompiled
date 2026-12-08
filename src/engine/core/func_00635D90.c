/**
 * @file func_00635D90.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00635D90
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00635D90\n"
    ".type func_00635D90, %function\n"
    "func_00635D90:\n"
    "@ 0x00635D90: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE1A0100D\n"
    ".word 0xE2800004\n"
    ".word 0xEBEB7432\n"
    ".word 0xE1A0100F\n"
    ".word 0xE1B02FA0\n"
    ".word 0x1BEBC7AE\n"
    ".word 0xE1CD00D0\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".word 0xE5902014\n"
    ".word 0xE590C008\n"
    ".word 0xE5903010\n"
    ".word 0xE590000C\n"
    ".word 0xE053300C\n"
    ".word 0xE0C20000\n"
    ".word 0xE5810004\n"
    ".word 0xE3A00000\n"
    ".word 0xE5813000\n"
    ".word 0xE12FFF1E\n"
    ".size func_00635D90, . - func_00635D90\n");
