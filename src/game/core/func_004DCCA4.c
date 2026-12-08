/**
 * @file func_004DCCA4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004DCCA4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004DCCA4\n"
    ".type func_004DCCA4, %function\n"
    "func_004DCCA4:\n"
    "@ 0x004DCCA4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5921000\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xE1A0200C\n"
    ".word 0xE5913008\n"
    ".word 0xE1A01004\n"
    ".word 0xE12FFF33\n"
    ".word 0xE3500000\n"
    ".word 0x13A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE1A03000\n"
    ".word 0xE1A00002\n"
    ".word 0xE1A02001\n"
    ".word 0xE1A01003\n"
    ".size func_004DCCA4, . - func_004DCCA4\n");
