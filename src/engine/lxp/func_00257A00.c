/**
 * @file func_00257A00.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00257A00
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00257A00\n"
    ".type func_00257A00, %function\n"
    "func_00257A00:\n"
    "@ 0x00257A00: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A06002\n"
    ".word 0xE5901018\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3500000\n"
    ".word 0x0A000010\n"
    ".word 0xE1D438B8\n"
    ".word 0xE3A00000\n"
    ".word 0xE3530000\n"
    ".word 0x9A000010\n"
    ".word 0xE0841080\n"
    ".word 0xE1D117B8\n"
    ".word 0xE0811081\n"
    ".word 0xE0841101\n"
    ".word 0xE1D122B0\n"
    ".word 0xE2811018\n"
    ".word 0xE1520005\n"
    ".word 0x1A000005\n"
    ".word 0xE5910000\n"
    ".word 0xE1A01006\n"
    ".word 0xE3500000\n"
    ".word 0x1BFC54D6\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE2800001\n"
    ".word 0xE1530000\n"
    ".word 0x8AFFFFEE\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".size func_00257A00, . - func_00257A00\n");
