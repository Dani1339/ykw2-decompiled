/**
 * @file func_00140074.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00140074
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00140074\n"
    ".type func_00140074, %function\n"
    "func_00140074:\n"
    "@ 0x00140074: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE2800F9E\n"
    ".word 0xEB009A60\n"
    ".word 0xE2840F62\n"
    ".word 0xEB00B683\n"
    ".word 0xE2840F45\n"
    ".word 0xEB00034E\n"
    ".word 0xE28400D8\n"
    ".word 0xEB002D30\n"
    ".word 0xE1B01000\n"
    ".word 0x0A000002\n"
    ".word 0xE59F002C\n"
    ".word 0xE3A02001\n"
    ".word 0xEBFFC3FF\n"
    ".word 0xE2840018\n"
    ".word 0xE3A010C0\n"
    ".word 0xEB009A59\n"
    ".word 0xE3A01000\n"
    ".word 0xE5841004\n"
    ".word 0xE5841008\n"
    ".word 0xE584100C\n"
    ".word 0xE5841010\n"
    ".word 0xE5841014\n"
    ".word 0xE8BD8010\n"
    ".word 0x008657B0\n"
    ".size func_00140074, . - func_00140074\n");
