/**
 * @file func_00523028.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00523028
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00523028\n"
    ".type func_00523028, %function\n"
    "func_00523028:\n"
    "@ 0x00523028: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000002\n"
    ".word 0xEB040998\n"
    ".word 0xEBFBC7E4\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE59F107C\n"
    ".size func_00523028, . - func_00523028\n");
