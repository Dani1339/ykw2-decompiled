/**
 * @file func_00201BB4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00201BB4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201BB4\n"
    ".type func_00201BB4, %function\n"
    "func_00201BB4:\n"
    "@ 0x00201BB4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE24DD010\n"
    ".word 0xE2804D0D\n"
    ".word 0xE59D5024\n"
    ".word 0xED9D2A0B\n"
    ".word 0xEDDD1A0A\n"
    ".word 0xED9D1A08\n"
    ".word 0xE2800B01\n"
    ".word 0xE2800094\n"
    ".word 0xEC8D1A03\n"
    ".word 0xEB108581\n"
    ".word 0xE3500000\n"
    ".word 0xE3A06000\n"
    ".word 0xE2840F66\n"
    ".word 0x0A000004\n"
    ".word 0xE1A01005\n"
    ".word 0xEB10848D\n"
    ".word 0xE28DD010\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEBFDCFC3\n"
    ".word 0xE28DD010\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD8070\n"
    ".size func_00201BB4, . - func_00201BB4\n");
