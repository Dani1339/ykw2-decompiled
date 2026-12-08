/**
 * @file func_006479D8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006479D8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006479D8\n"
    ".type func_006479D8, %function\n"
    "func_006479D8:\n"
    "@ 0x006479D8: exact byte stream\n"
    ".word 0xE92D0070\n"
    ".word 0xE1A0C000\n"
    ".word 0xE1D055B0\n"
    ".word 0xE3A03000\n"
    ".word 0xE3550000\n"
    ".word 0x859C4054\n"
    ".word 0x9A00000F\n"
    ".word 0xE3540000\n"
    ".word 0x11DC65B2\n"
    ".word 0xE6FF0073\n"
    ".word 0x11560000\n"
    ".word 0x80800080\n"
    ".word 0x93A00000\n"
    ".word 0x80840100\n"
    ".word 0xE5D06000\n"
    ".word 0xE1560001\n"
    ".word 0x05D06001\n"
    ".word 0x01560002\n"
    ".word 0x0A000004\n"
    ".word 0xE2830001\n"
    ".word 0xE6FF3070\n"
    ".word 0xE1530005\n"
    ".word 0x3AFFFFEF\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD0070\n"
    ".word 0xE12FFF1E\n"
    ".size func_006479D8, . - func_006479D8\n");
