/**
 * @file func_0068EB78.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0068EB78
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0068EB78\n"
    ".type func_0068EB78, %function\n"
    "func_0068EB78:\n"
    "@ 0x0068EB78: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF27BB8\n"
    ".word 0xE59F0008\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF27BB5\n"
    ".word 0x009173F8\n"
    ".word 0x0091741C\n"
    ".word 0xE59F0018\n"
    ".word 0xE3A01005\n"
    ".size func_0068EB78, . - func_0068EB78\n");
