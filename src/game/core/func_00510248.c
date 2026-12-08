/**
 * @file func_00510248.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00510248
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00510248\n"
    ".type func_00510248, %function\n"
    "func_00510248:\n"
    "@ 0x00510248: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000002\n"
    ".word 0xEB045510\n"
    ".word 0xEBFC0C6E\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3530000\n"
    ".word 0xE1A00002\n"
    ".word 0x03A00000\n"
    ".size func_00510248, . - func_00510248\n");
