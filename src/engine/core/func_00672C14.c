/**
 * @file func_00672C14.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00672C14
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00672C14\n"
    ".type func_00672C14, %function\n"
    "func_00672C14:\n"
    "@ 0x00672C14: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59006C8\n"
    ".word 0xE1A04002\n"
    ".word 0xEBEAAFFC\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE5901000\n"
    ".word 0xE59130DC\n"
    ".word 0xE1A01004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF13\n"
    ".word 0xE8BD8010\n"
    ".size func_00672C14, . - func_00672C14\n");
