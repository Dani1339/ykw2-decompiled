/**
 * @file func_004FFCC0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004FFCC0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FFCC0\n"
    ".type func_004FFCC0, %function\n"
    "func_004FFCC0:\n"
    "@ 0x004FFCC0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05CE21\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB0495EC\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840010\n"
    ".word 0xEB05CDCE\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFACE82\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE1A03004\n"
    ".word 0xE1A02007\n"
    ".word 0xE3A01000\n"
    ".word 0xEBFB8683\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF04C0B\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004FFCC0, . - func_004FFCC0\n");
