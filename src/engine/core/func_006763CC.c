/**
 * @file func_006763CC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006763CC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006763CC\n"
    ".type func_006763CC, %function\n"
    "func_006763CC:\n"
    "@ 0x006763CC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A00000\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF32926\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".size func_006763CC, . - func_006763CC\n");
