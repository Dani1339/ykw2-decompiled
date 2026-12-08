/**
 * @file func_00268278.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00268278
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00268278\n"
    ".type func_00268278, %function\n"
    "func_00268278:\n"
    "@ 0x00268278: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A04000\n"
    ".word 0xEB0F2A72\n"
    ".word 0xE3500000\n"
    ".word 0x1A000008\n"
    ".word 0xE2841A01\n"
    ".word 0xE5910160\n"
    ".word 0xE3500040\n"
    ".word 0x2A000004\n"
    ".word 0xE0842100\n"
    ".word 0xE2803001\n"
    ".word 0xE59F0008\n"
    ".word 0xE5813160\n"
    ".word 0xE7825000\n"
    ".word 0xE8BD8030\n"
    ".word 0x00001060\n"
    ".size func_00268278, . - func_00268278\n");
