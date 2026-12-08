/**
 * @file func_001293C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001293C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001293C4\n"
    ".type func_001293C4, %function\n"
    "func_001293C4:\n"
    "@ 0x001293C4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59F402C\n"
    ".word 0xE5D40000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE5D40001\n"
    ".word 0xEB0040B0\n"
    ".word 0xE59F1018\n"
    ".word 0xE1500001\n"
    ".word 0x1A000002\n"
    ".word 0xE5D40001\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA00408C\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815D2C\n"
    ".word 0xC9405001\n"
    ".size func_001293C4, . - func_001293C4\n");
