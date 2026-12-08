/**
 * @file func_003E46CC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003E46CC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E46CC\n"
    ".type func_003E46CC, %function\n"
    "func_003E46CC:\n"
    "@ 0x003E46CC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE2800004\n"
    ".word 0xEB0BEE29\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000006\n"
    ".word 0xE1A01000\n"
    ".word 0xE2850004\n"
    ".word 0xEB0BEF79\n"
    ".word 0xE1A01004\n"
    ".word 0xE2850004\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAF8D4C5\n"
    ".word 0xE8BD8070\n"
    ".size func_003E46CC, . - func_003E46CC\n");
