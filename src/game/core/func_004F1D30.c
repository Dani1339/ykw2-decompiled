/**
 * @file func_004F1D30.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F1D30
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F1D30\n"
    ".type func_004F1D30, %function\n"
    "func_004F1D30:\n"
    "@ 0x004F1D30: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04CE55\n"
    ".word 0xE20030FF\n"
    ".word 0xE59F0038\n"
    ".word 0xE3A01000\n"
    ".word 0xE5902000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000008\n"
    ".word 0xE5920008\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE1A01003\n"
    ".word 0xEB02120E\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF083CC\n"
    ".word 0xE320F000\n"
    ".word 0xEBF82F69\n"
    ".word 0x008151AC\n"
    ".size func_004F1D30, . - func_004F1D30\n");
