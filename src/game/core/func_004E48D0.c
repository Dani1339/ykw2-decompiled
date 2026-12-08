/**
 * @file func_004E48D0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E48D0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E48D0\n"
    ".type func_004E48D0, %function\n"
    "func_004E48D0:\n"
    "@ 0x004E48D0: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A09003\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05036A\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860008\n"
    ".word 0xEB050366\n"
    ".word 0xE3590002\n"
    ".word 0xE1A05000\n"
    ".word 0x9A000008\n"
    ".word 0xE59F0038\n"
    ".word 0xE1A01005\n"
    ".word 0xEB03FE57\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE5D02031\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860010\n"
    ".word 0xEB0503AE\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFCAEB2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xE8BD47F0\n"
    ".word 0xEAF0B8D9\n"
    ".word 0x008156DA\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF0B8D6\n"
    ".size func_004E48D0, . - func_004E48D0\n");
