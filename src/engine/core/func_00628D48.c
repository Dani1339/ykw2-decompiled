/**
 * @file func_00628D48.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00628D48
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00628D48\n"
    ".type func_00628D48, %function\n"
    "func_00628D48:\n"
    "@ 0x00628D48: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05001\n"
    ".word 0xE5901000\n"
    ".word 0xE1A04000\n"
    ".word 0xE5912010\n"
    ".word 0xE12FFF32\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE59400A4\n"
    ".word 0xE1A01005\n"
    ".word 0xE8BD4070\n"
    ".word 0xEA00083F\n"
    ".word 0xE8BD8070\n"
    ".size func_00628D48, . - func_00628D48\n");
