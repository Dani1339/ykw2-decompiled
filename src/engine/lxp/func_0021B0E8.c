/**
 * @file func_0021B0E8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0021B0E8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021B0E8\n"
    ".type func_0021B0E8, %function\n"
    "func_0021B0E8:\n"
    "@ 0x0021B0E8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5901000\n"
    ".word 0xE1A04000\n"
    ".word 0xE5911010\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFC9B1D\n"
    ".word 0xE8BD8010\n"
    ".size func_0021B0E8, . - func_0021B0E8\n");
