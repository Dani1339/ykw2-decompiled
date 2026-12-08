/**
 * @file func_006E3FB8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006E3FB8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006E3FB8\n"
    ".type func_006E3FB8, %function\n"
    "func_006E3FB8:\n"
    "@ 0x006E3FB8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5901000\n"
    ".word 0xE5911020\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5901000\n"
    ".word 0xE5911014\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE280001C\n"
    ".word 0xE12FFF1E\n"
    ".size func_006E3FB8, . - func_006E3FB8\n");
