/**
 * @file func_00313A70.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00313A70
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00313A70\n"
    ".type func_00313A70, %function\n"
    "func_00313A70:\n"
    "@ 0x00313A70: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE480102C\n"
    ".word 0xEBFF73EF\n"
    ".word 0xE2400028\n"
    ".word 0xEBFFA256\n"
    ".word 0xE8BD4010\n"
    ".word 0xE2400004\n"
    ".word 0xEAFEC81E\n"
    ".word 0x007F8764\n"
    ".size func_00313A70, . - func_00313A70\n");
