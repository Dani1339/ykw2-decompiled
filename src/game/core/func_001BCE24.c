/**
 * @file func_001BCE24.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BCE24
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BCE24\n"
    ".type func_001BCE24, %function\n"
    "func_001BCE24:\n"
    "@ 0x001BCE24: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06003\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11A196\n"
    ".word 0xE5951004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12D170\n"
    ".word 0xE1B04000\n"
    ".word 0xE2463001\n"
    ".word 0x13530000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2872008\n"
    ".word 0xE3A00000\n"
    ".word 0x0A00000F\n"
    ".word 0xE5910004\n"
    ".word 0xE5905000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11A186\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB12D304\n"
    ".word 0xE1A02000\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEB114372\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD5780\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001BCE24, . - func_001BCE24\n");
