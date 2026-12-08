/**
 * @file func_004E45A4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E45A4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E45A4\n"
    ".type func_004E45A4, %function\n"
    "func_004E45A4:\n"
    "@ 0x004E45A4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0503B9\n"
    ".word 0xE1A06000\n"
    ".word 0xE59F004C\n"
    ".word 0xE59F1044\n"
    ".word 0xE3A04000\n"
    ".word 0xE5900000\n"
    ".word 0xEB05302D\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE59F2034\n"
    ".word 0xE59F1034\n"
    ".word 0xE3E03000\n"
    ".word 0xFAF07D9E\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE1A01006\n"
    ".word 0xEBFB02BE\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAF0B9A9\n"
    ".word 0x000003F2\n"
    ".word 0x00815178\n"
    ".word 0x007F13F8\n"
    ".word 0x007F13A8\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004E45A4, . - func_004E45A4\n");
