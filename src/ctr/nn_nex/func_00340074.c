/**
 * @file func_00340074.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00340074
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00340074\n"
    ".type func_00340074, %function\n"
    "func_00340074:\n"
    "@ 0x00340074: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0024\n"
    ".word 0xE59F1024\n"
    ".word 0xE5841000\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x1BFFFAA7\n"
    ".word 0xE2840004\n"
    ".word 0xE1A00000\n"
    ".word 0xE8BD4010\n"
    ".word 0xE2400004\n"
    ".word 0xEA0001F3\n"
    ".word 0x0082D280\n"
    ".word 0x007F9604\n"
    ".size func_00340074, . - func_00340074\n");
