/**
 * @file func_00690740.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00690740
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00690740\n"
    ".type func_00690740, %function\n"
    "func_00690740:\n"
    "@ 0x00690740: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF3D499\n"
    ".word 0xE59F200C\n"
    ".word 0xE59F100C\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF1C8D8\n"
    ".word 0x0088D850\n"
    ".word 0x00100000\n"
    ".word 0x003859E8\n"
    ".word 0xE59F0060\n"
    ".size func_00690740, . - func_00690740\n");
