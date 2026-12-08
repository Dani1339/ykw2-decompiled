/**
 * @file func_005EE814.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005EE814
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EE814\n"
    ".type func_005EE814, %function\n"
    "func_005EE814:\n"
    "@ 0x005EE814: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE2804010\n"
    ".word 0xE5801000\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xEF000023\n"
    ".word 0xE3A00000\n"
    ".word 0xE5840000\n"
    ".word 0xE2440010\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA0006B4\n"
    ".word 0x00801420\n"
    ".size func_005EE814, . - func_005EE814\n");
