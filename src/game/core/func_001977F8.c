/**
 * @file func_001977F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001977F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001977F8\n"
    ".type func_001977F8, %function\n"
    "func_001977F8:\n"
    "@ 0x001977F8: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05004\n"
    ".word 0xE3A06010\n"
    ".word 0xE28FE00C\n"
    ".word 0xE92D5870\n"
    ".word 0xE2809FEF\n"
    ".word 0xE8990060\n"
    ".word 0xEAFFFFA5\n"
    ".word 0xEB000620\n"
    ".word 0xE49DF004\n"
    ".size func_001977F8, . - func_001977F8\n");
