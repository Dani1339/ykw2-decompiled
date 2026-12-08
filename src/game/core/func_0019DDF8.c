/**
 * @file func_0019DDF8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0019DDF8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0019DDF8\n"
    ".type func_0019DDF8, %function\n"
    "func_0019DDF8:\n"
    "@ 0x0019DDF8: exact byte stream\n"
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
    ".size func_0019DDF8, . - func_0019DDF8\n");
