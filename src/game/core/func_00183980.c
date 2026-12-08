/**
 * @file func_00183980.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00183980
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00183980\n"
    ".type func_00183980, %function\n"
    "func_00183980:\n"
    "@ 0x00183980: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A07002\n"
    ".word 0xEBFFEF98\n"
    ".word 0xE3500000\n"
    ".word 0x0A000014\n"
    ".word 0xE2840C13\n"
    ".word 0xE3A02020\n"
    ".word 0xE1D011BA\n"
    ".word 0xE1D001BE\n"
    ".word 0xE2011001\n"
    ".word 0xE0811081\n"
    ".word 0xE0800080\n"
    ".word 0xE0841281\n"
    ".word 0xE0811105\n"
    ".word 0xE0840280\n"
    ".word 0xE2811A01\n"
    ".word 0xE0800105\n"
    ".word 0xE2800A01\n"
    ".word 0xE59160B0\n"
    ".word 0xE5900230\n"
    ".word 0xE1A01007\n"
    ".word 0xEB05F1D6\n"
    ".word 0xE5960000\n"
    ".word 0xE3800004\n"
    ".word 0xE5860000\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_00183980, . - func_00183980\n");
