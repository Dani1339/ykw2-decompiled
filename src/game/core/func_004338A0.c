/**
 * @file func_004338A0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004338A0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004338A0\n"
    ".type func_004338A0, %function\n"
    "func_004338A0:\n"
    "@ 0x004338A0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5901004\n"
    ".word 0xE2833004\n"
    ".word 0xE3A02001\n"
    ".word 0xE1A00003\n"
    ".word 0xEBFFB548\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0xE2812A17\n"
    ".size func_004338A0, . - func_004338A0\n");
