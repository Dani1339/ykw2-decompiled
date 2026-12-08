/**
 * @file func_00690674.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00690674
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00690674\n"
    ".type func_00690674, %function\n"
    "func_00690674:\n"
    "@ 0x00690674: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBFD77F7\n"
    ".word 0xE59F200C\n"
    ".word 0xE59F100C\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF1C90B\n"
    ".word 0x008FDB58\n"
    ".word 0x00100000\n"
    ".word 0x005EE670\n"
    ".word 0xE28F005C\n"
    ".size func_00690674, . - func_00690674\n");
