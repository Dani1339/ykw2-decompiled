/**
 * @file func_0017EAC4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0017EAC4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017EAC4\n"
    ".type func_0017EAC4, %function\n"
    "func_0017EAC4:\n"
    "@ 0x0017EAC4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1C224D0\n"
    ".word 0xEB000C5B\n"
    ".word 0xE8BD8010\n"
    ".word 0x00714ACC\n"
    ".word 0xE59F2008\n"
    ".word 0xE0820080\n"
    ".word 0xE1C010B0\n"
    ".word 0xE12FFF1E\n"
    ".word 0x0088D830\n"
    ".size func_0017EAC4, . - func_0017EAC4\n");
