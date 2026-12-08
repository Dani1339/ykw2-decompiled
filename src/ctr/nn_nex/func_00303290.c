/**
 * @file func_00303290.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00303290
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00303290\n"
    ".type func_00303290, %function\n"
    "func_00303290:\n"
    "@ 0x00303290: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD014\n"
    ".word 0xE28DC018\n"
    ".word 0xEC9C0A04\n"
    ".word 0xE590C004\n"
    ".word 0xE5D10024\n"
    ".word 0xE79C0100\n"
    ".word 0xEC8D0A04\n"
    ".word 0xE590C000\n"
    ".word 0xE59CC00C\n"
    ".word 0xE12FFF3C\n"
    ".word 0xE28DD014\n"
    ".word 0xE49DF004\n"
    ".word 0x2000B503\n"
    ".word 0x43C0B081\n"
    ".word 0x46699000\n"
    ".word 0xF7FFA802\n"
    ".word 0xBD0EF9A5\n"
    ".word 0x4904B508\n"
    ".word 0x49049100\n"
    ".word 0x22012320\n"
    ".word 0xFAD0F000\n"
    ".word 0x0000BD08\n"
    ".word 0x00103DF9\n"
    ".word 0x0086025C\n"
    ".size func_00303290, . - func_00303290\n");
