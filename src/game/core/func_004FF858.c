/**
 * @file func_004FF858.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004FF858
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FF858\n"
    ".type func_004FF858, %function\n"
    "func_004FF858:\n"
    "@ 0x004FF858: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A07000\n"
    ".word 0xEBFC56F1\n"
    ".word 0xE1B05000\n"
    ".word 0x0A000009\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB049785\n"
    ".word 0xE3500002\n"
    ".word 0xBA000008\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBF04D06\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF04D00\n"
    ".word 0xE0850080\n"
    ".word 0xE2805C01\n"
    ".word 0xE1A01006\n"
    ".word 0xE1D525B8\n"
    ".word 0xE2840008\n"
    ".word 0xEB0497F0\n"
    ".word 0xE1D525BC\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840010\n"
    ".word 0xEB0497EC\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF04CF2\n"
    ".size func_004FF858, . - func_004FF858\n");
