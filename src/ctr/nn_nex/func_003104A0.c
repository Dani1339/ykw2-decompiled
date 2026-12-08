/**
 * @file func_003104A0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003104A0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003104A0\n"
    ".type func_003104A0, %function\n"
    "func_003104A0:\n"
    "@ 0x003104A0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801070\n"
    ".word 0xEBFEDD96\n"
    ".word 0xE2400070\n"
    ".word 0xEBFF6EA6\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFED593\n"
    ".word 0x007F8428\n"
    ".word 0xE3A01001\n"
    ".size func_003104A0, . - func_003104A0\n");
