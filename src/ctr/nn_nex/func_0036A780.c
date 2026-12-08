/**
 * @file func_0036A780.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0036A780
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036A780\n"
    ".type func_0036A780, %function\n"
    "func_0036A780:\n"
    "@ 0x0036A780: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2804010\n"
    ".word 0xE5801000\n"
    ".word 0xE5900010\n"
    ".word 0xE3A05000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEF000023\n"
    ".word 0xE5845000\n"
    ".word 0xE5340004\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEF000023\n"
    ".word 0xE5845000\n"
    ".word 0xE244600C\n"
    ".word 0xE5340004\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEF000023\n"
    ".word 0xE5845000\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD8070\n"
    ".word 0x007F9DBC\n"
    ".size func_0036A780, . - func_0036A780\n");
