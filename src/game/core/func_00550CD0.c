/**
 * @file func_00550CD0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00550CD0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00550CD0\n"
    ".type func_00550CD0, %function\n"
    "func_00550CD0:\n"
    "@ 0x00550CD0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE59F0080\n"
    ".word 0xE1A05001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000019\n"
    ".word 0xE5907010\n"
    ".word 0xE3570000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000017\n"
    ".word 0xE1A00002\n"
    ".word 0xEB048A15\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB0489C6\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A02008\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFA3662\n"
    ".word 0xE3540000\n"
    ".word 0x13802B02\n"
    ".word 0x03C02B02\n"
    ".word 0xE1A03008\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFA367A\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAEF07D5\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6B372\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00815224\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00550CD0, . - func_00550CD0\n");
