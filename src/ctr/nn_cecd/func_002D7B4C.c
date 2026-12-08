/**
 * @file func_002D7B4C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002D7B4C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D7B4C\n"
    ".type func_002D7B4C, %function\n"
    "func_002D7B4C:\n"
    "@ 0x002D7B4C: exact byte stream\n"
    ".word 0xE92D03F0\n"
    ".word 0xE3A03000\n"
    ".word 0xE2804010\n"
    ".word 0xE1A02003\n"
    ".word 0xE1A0C003\n"
    ".word 0xE5803040\n"
    ".word 0xE8841004\n"
    ".word 0xE280202C\n"
    ".word 0xE5803018\n"
    ".word 0xE580301C\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A06003\n"
    ".word 0xE5803028\n"
    ".word 0xE8820070\n"
    ".word 0xE3E07000\n"
    ".word 0xE2802020\n"
    ".word 0xE1A0C007\n"
    ".word 0xE8821080\n"
    ".word 0xE8910006\n"
    ".word 0xE5A01038\n"
    ".word 0xE5A02004\n"
    ".word 0xE580301C\n"
    ".word 0xE8BD03F0\n"
    ".word 0xE12FFF1E\n"
    ".size func_002D7B4C, . - func_002D7B4C\n");
