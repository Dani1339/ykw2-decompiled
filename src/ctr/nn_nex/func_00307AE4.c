/**
 * @file func_00307AE4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00307AE4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00307AE4\n"
    ".type func_00307AE4, %function\n"
    "func_00307AE4:\n"
    "@ 0x00307AE4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801004\n"
    ".word 0xEB0EB7E5\n"
    ".word 0xE2400004\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFE449\n"
    ".word 0x007F7E24\n"
    ".word 0xE5901004\n"
    ".word 0xE3510001\n"
    ".word 0x03A02000\n"
    ".word 0xE2411001\n"
    ".word 0x05802008\n"
    ".word 0xE5801004\n"
    ".word 0xE12FFF1E\n"
    ".size func_00307AE4, . - func_00307AE4\n");
