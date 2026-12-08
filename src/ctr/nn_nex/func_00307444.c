/**
 * @file func_00307444.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00307444
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00307444\n"
    ".type func_00307444, %function\n"
    "func_00307444:\n"
    "@ 0x00307444: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE480100C\n"
    ".word 0xEB00470C\n"
    ".word 0xE240000C\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFE5F1\n"
    ".word 0x007F7DB8\n"
    ".word 0xE3A01001\n"
    ".size func_00307444, . - func_00307444\n");
