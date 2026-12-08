/**
 * @file func_00639620.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00639620
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639620\n"
    ".type func_00639620, %function\n"
    "func_00639620:\n"
    "@ 0x00639620: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBFFF8E6\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5901000\n"
    ".word 0xE591102C\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3500000\n"
    ".word 0x13A00001\n"
    ".word 0x1A000000\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0xE28F1000\n"
    ".word 0xEAF38B41\n"
    ".word 0x00750041\n"
    ".word 0x00680074\n"
    ".word 0x006E0065\n"
    ".word 0x00690074\n"
    ".word 0x00610063\n"
    ".word 0x00690074\n"
    ".word 0x006E006F\n"
    ".word 0x006E0049\n"
    ".word 0x006F0066\n"
    ".word 0x00000000\n"
    ".size func_00639620, . - func_00639620\n");
