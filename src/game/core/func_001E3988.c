/**
 * @file func_001E3988.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E3988
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E3988\n"
    ".type func_001E3988, %function\n"
    "func_001E3988:\n"
    "@ 0x001E3988: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1106BF\n"
    ".word 0xE5951004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB123668\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xEB00C327\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFCBCB9\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530007\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001E3988, . - func_001E3988\n");
