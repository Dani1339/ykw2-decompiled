/**
 * @file func_0017EA18.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0017EA18
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017EA18\n"
    ".type func_0017EA18, %function\n"
    "func_0017EA18:\n"
    "@ 0x0017EA18: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1C223D0\n"
    ".word 0xEB000C86\n"
    ".word 0xE8BD8010\n"
    ".word 0x00714ACC\n"
    ".size func_0017EA18, . - func_0017EA18\n");
