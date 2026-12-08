/**
 * @file func_003BBAB4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003BBAB4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003BBAB4\n"
    ".type func_003BBAB4, %function\n"
    "func_003BBAB4:\n"
    "@ 0x003BBAB4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05001\n"
    ".word 0xE59D0010\n"
    ".word 0xE59C4000\n"
    ".word 0xE3540000\n"
    ".word 0x1594C000\n"
    ".word 0x135C0000\n"
    ".word 0x13500000\n"
    ".word 0x0A000007\n"
    ".word 0xE1A01002\n"
    ".word 0xE1A00003\n"
    ".word 0xEB09A6EC\n"
    ".word 0xE5941000\n"
    ".word 0xE2811A2A\n"
    ".word 0xE58102D4\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF55C69\n"
    ".word 0x00816FC4\n"
    ".size func_003BBAB4, . - func_003BBAB4\n");
